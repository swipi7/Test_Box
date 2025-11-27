// Copyright Epic Games, Inc. All Rights Reserved.

#include "Test_BoxCharacter.h"
#include "Engine/LocalPlayer.h"
#include "Camera/CameraComponent.h"
#include "Components/CapsuleComponent.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "GameFramework/Controller.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputActionValue.h"
#include "Kismet/GameplayStatics.h"
#include "PickupBox.h"
#include "GameFramework/Actor.h"
#include "Test_Box.h"
#include "Net/UnrealNetwork.h"

ATest_BoxCharacter::ATest_BoxCharacter()
{

	PrimaryActorTick.bCanEverTick = false;

	// Set size for collision capsule
	GetCapsuleComponent()->InitCapsuleSize(42.f, 96.0f);
		
	// Don't rotate when the controller rotates. Let that just affect the camera.
	bUseControllerRotationPitch = false;
	bUseControllerRotationYaw = false;
	bUseControllerRotationRoll = false;

	// Configure character movement
	GetCharacterMovement()->bOrientRotationToMovement = true;
	GetCharacterMovement()->RotationRate = FRotator(0.0f, 500.0f, 0.0f);

	// Note: For faster iteration times these variables, and many more, can be tweaked in the Character Blueprint
	// instead of recompiling to adjust them
	GetCharacterMovement()->JumpZVelocity = 500.f;
	GetCharacterMovement()->AirControl = 0.35f;
	GetCharacterMovement()->MaxWalkSpeed = 500.f;
	GetCharacterMovement()->MinAnalogWalkSpeed = 20.f;
	GetCharacterMovement()->BrakingDecelerationWalking = 2000.f;
	GetCharacterMovement()->BrakingDecelerationFalling = 1500.0f;

	// Create a camera boom (pulls in towards the player if there is a collision)
	CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
	CameraBoom->SetupAttachment(RootComponent);
	CameraBoom->TargetArmLength = 400.0f;
	CameraBoom->bUsePawnControlRotation = true;

	// Create a follow camera
	FollowCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FollowCamera"));
	FollowCamera->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
	FollowCamera->bUsePawnControlRotation = false;

	// Note: The skeletal mesh and anim blueprint references on the Mesh component (inherited from Character) 
	// are set in the derived blueprint asset named ThirdPersonCharacter (to avoid direct content references in C++)
}

void ATest_BoxCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	// Set up action bindings
	if (UEnhancedInputComponent* EnhancedInputComponent = Cast<UEnhancedInputComponent>(PlayerInputComponent)) {
		
		// Jumping
		EnhancedInputComponent->BindAction(JumpAction, ETriggerEvent::Started, this, &ACharacter::Jump);
		EnhancedInputComponent->BindAction(JumpAction, ETriggerEvent::Completed, this, &ACharacter::StopJumping);

		// Moving
		EnhancedInputComponent->BindAction(MoveAction, ETriggerEvent::Triggered, this, &ATest_BoxCharacter::Move);
		EnhancedInputComponent->BindAction(MouseLookAction, ETriggerEvent::Triggered, this, &ATest_BoxCharacter::Look);

		// Looking
		EnhancedInputComponent->BindAction(LookAction, ETriggerEvent::Triggered, this, &ATest_BoxCharacter::Look);

		PlayerInputComponent->BindAction("Pickup", IE_Pressed, this, &ATest_BoxCharacter::InteractPressed);
	}
	else
	{
		UE_LOG(LogTest_Box, Error, TEXT("'%s' Failed to find an Enhanced Input component! This template is built to use the Enhanced Input system. If you intend to use the legacy system, then you will need to update this C++ file."), *GetNameSafe(this));
	}
}

void ATest_BoxCharacter::BeginPlay()
{
	Super::BeginPlay();


}

void ATest_BoxCharacter::Move(const FInputActionValue& Value)
{
	// input is a Vector2D
	FVector2D MovementVector = Value.Get<FVector2D>();

	// route the input
	DoMove(MovementVector.X, MovementVector.Y);
}

void ATest_BoxCharacter::Look(const FInputActionValue& Value)
{
	// input is a Vector2D
	FVector2D LookAxisVector = Value.Get<FVector2D>();

	// route the input
	DoLook(LookAxisVector.X, LookAxisVector.Y);
}

void ATest_BoxCharacter::DoMove(float Right, float Forward)
{
	if (GetController() != nullptr)
	{
		// find out which way is forward
		const FRotator Rotation = GetController()->GetControlRotation();
		const FRotator YawRotation(0, Rotation.Yaw, 0);

		// get forward vector
		const FVector ForwardDirection = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::X);

		// get right vector 
		const FVector RightDirection = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::Y);

		// add movement 
		AddMovementInput(ForwardDirection, Forward);
		AddMovementInput(RightDirection, Right);
	}
}

void ATest_BoxCharacter::DoLook(float Yaw, float Pitch)
{
	if (GetController() != nullptr)
	{
		// add yaw and pitch input to controller
		AddControllerYawInput(Yaw);
		AddControllerPitchInput(Pitch);
	}
}

void ATest_BoxCharacter::DoJumpStart()
{
	// signal the character to jump
	Jump();
}

void ATest_BoxCharacter::DoJumpEnd()
{
	// signal the character to stop jumping
	StopJumping();
}


void ATest_BoxCharacter::DropCurrentBox()
{
	if (CurrentHeldBox)
	{
		CurrentHeldBox->ServerDrop();
		CurrentHeldBox = nullptr;
	}
}

APickupBox* ATest_BoxCharacter::FindPickupBox() const
{
	// Определяем начало и конец трассировки
	FVector Start = FollowCamera->GetComponentLocation();
	FVector End = Start + FollowCamera->GetForwardVector() * 250.f;

	FHitResult Hit;
	FCollisionQueryParams Params;
	Params.AddIgnoredActor(this);

	if (GetWorld()->LineTraceSingleByChannel(Hit, Start, End, ECC_Visibility, Params))
	{
		return Cast<APickupBox>(Hit.GetActor());
	}

	return nullptr;
}

void ATest_BoxCharacter::InteractPressed()
{
	//UE_LOG(LogTemp, Warning, TEXT("%s pressed Interact"), *GetName());

	//// Если держим — бросаем
	//if (CurrentHeldBox)
	//{
	//	Server_TryDrop();
	//	return;
	//}

	//// LineTrace от камеры вперед
	//FVector Start = FollowCamera->GetComponentLocation();
	//FVector End = Start + FollowCamera->GetForwardVector() * 300.f;

	//FHitResult Hit;
	//FCollisionQueryParams Params;
	//Params.AddIgnoredActor(this);

	//bool bHit = GetWorld()->LineTraceSingleByChannel(Hit, Start, End, ECC_Visibility, Params);

	//if (!bHit)
	//{
	//	UE_LOG(LogTemp, Warning, TEXT("LineTrace hit nothing"));
	//	return;
	//}

	//APickupBox* Box = Cast<APickupBox>(Hit.GetActor());
	//if (Box)
	//{
	//	UE_LOG(LogTemp, Warning, TEXT("LineTrace hit box: %s"), *Box->GetName());
	//	Server_TryPickup(Box);
	//}

	if (CurrentHeldBox)
	{
		Server_TryDrop();
		return;
	}

	if (OverlappingBox)
	{
		Server_TryPickup(OverlappingBox);
	}
}

void ATest_BoxCharacter::Server_TryPickup_Implementation(APickupBox* Box)
{
	if (!Box) return;

	UE_LOG(LogTemp, Warning, TEXT("%s trying to pick up box %s"), *GetName(), *Box->GetName());

	Box->ServerPickup(this);
	CurrentHeldBox = Box;
}

void ATest_BoxCharacter::Server_TryDrop_Implementation()
{
	if (!CurrentHeldBox) return;

	UE_LOG(LogTemp, Warning, TEXT("%s trying to drop box %s"), *GetName(), *CurrentHeldBox->GetName());

	CurrentHeldBox->ServerDrop();
	CurrentHeldBox = nullptr;
}

void ATest_BoxCharacter::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(ATest_BoxCharacter, CurrentHeldBox);

}