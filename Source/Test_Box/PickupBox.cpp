// Fill out your copyright notice in the Description page of Project Settings.


#include "PickupBox.h"
#include "Components/SphereComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Net/UnrealNetwork.h"
#include "TimerManager.h"
#include "GameFramework/Actor.h"
#include "Test_BoxCharacter.h"
#include "Components/SkeletalMeshComponent.h"


APickupBox::APickupBox()
{
    PrimaryActorTick.bCanEverTick = false;

    bReplicates = true;
    SetReplicateMovement(true);

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    RootComponent = Mesh;
    Mesh->SetSimulatePhysics(true);
    Mesh->SetCollisionProfileName(TEXT("PhysicsActor"));
    Mesh->SetCollisionResponseToChannel(ECC_Visibility, ECR_Block); // важно для LineTrace
    Mesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);

    InteractionSphere = CreateDefaultSubobject<USphereComponent>(TEXT("InteractionSphere"));
    InteractionSphere->SetupAttachment(RootComponent);
    InteractionSphere->SetSphereRadius(150.f);
    InteractionSphere->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
    InteractionSphere->SetCollisionResponseToAllChannels(ECR_Ignore);
    InteractionSphere->SetCollisionResponseToChannel(ECC_Pawn, ECR_Overlap);

    // Подписываемся на события пересечения
    InteractionSphere->OnComponentBeginOverlap.AddDynamic(this, &APickupBox::OnOverlapBegin);
    InteractionSphere->OnComponentEndOverlap.AddDynamic(this, &APickupBox::OnOverlapEnd);
}

void APickupBox::BeginPlay()
{
    Super::BeginPlay();
}

void APickupBox::OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
    UPrimitiveComponent* OtherComp, int32 OtherBodyIndex,
    bool bFromSweep, const FHitResult& SweepResult)
{
    if (bIsHeld) return;

    ATest_BoxCharacter* Pawn = Cast<ATest_BoxCharacter>(OtherActor);
    if (Pawn)
    {
        UE_LOG(LogTemp, Warning, TEXT("%s entered pickup sphere"), *Pawn->GetName());
        //OverlappingPawn = Pawn;
        Pawn->OverlappingBox = this; // сохраняем ссылку в персонаже
    }
}

void APickupBox::OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
    UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
    ATest_BoxCharacter* Pawn = Cast<ATest_BoxCharacter>(OtherActor);
    if (Pawn && Pawn->OverlappingBox == this)
    {
        UE_LOG(LogTemp, Warning, TEXT("%s left pickup sphere"), *Pawn->GetName());
        //OverlappingPawn = nullptr;
        Pawn->OverlappingBox = nullptr;
    }
}


void APickupBox::ServerPickup_Implementation(AActor* NewHolder)
{
    if (!NewHolder) return;

    UE_LOG(LogTemp, Warning, TEXT("ServerPickup: %s picked up box %s"), *NewHolder->GetName(), *GetName());

    HoldingActor = NewHolder;
    bIsHeld = true;

    Mesh->SetSimulatePhysics(false);
    Mesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);

    MulticastAttach(NewHolder);
}

void APickupBox::ServerDrop_Implementation()
{
    if (!bIsHeld) return;

    UE_LOG(LogTemp, Warning, TEXT("ServerDrop: Dropping box %s"), *GetName());

    bIsHeld = false;

    FVector Loc = GetActorLocation();
    FRotator Rot = GetActorRotation();

    HoldingActor = nullptr;

    MulticastDetach(Loc, Rot);
}

void APickupBox::MulticastAttach_Implementation(AActor* NewHolder)
{
    UE_LOG(LogTemp, Warning, TEXT("MulticastAttach: %s attaching box %s"), *NewHolder->GetName(), *GetName());
    if (!NewHolder) return;

    USkeletalMeshComponent* Hand = NewHolder->FindComponentByClass<USkeletalMeshComponent>();
    if (!Hand)
    {
        UE_LOG(LogTemp, Warning, TEXT("MulticastAttach: Hand not found on %s"), *NewHolder->GetName());
        return;
    }

    FAttachmentTransformRules rules(EAttachmentRule::SnapToTarget, true);
    AttachToComponent(Hand, rules, TEXT("HandSocket"));

    SetActorScale3D(FVector(1.f));
    Mesh->SetSimulatePhysics(false);
    Mesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);
}

void APickupBox::MulticastDetach_Implementation(FVector NewLocation, FRotator NewRotation)
{
    UE_LOG(LogTemp, Warning, TEXT("MulticastDetach: Dropping box %s at location %s"), *GetName(), *NewLocation.ToString());

    DetachFromActor(FDetachmentTransformRules::KeepWorldTransform);

    SetActorLocationAndRotation(NewLocation, NewRotation);

    SetActorScale3D(FVector(1.f));
    Mesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
    Mesh->SetSimulatePhysics(true);
}

void APickupBox::OnRep_HoldingActor()
{
    // Клиенты догоняют сервер
    if (HoldingActor)
    {
        USkeletalMeshComponent* Hand = HoldingActor->FindComponentByClass<USkeletalMeshComponent>();
        if (Hand)
        {
            FAttachmentTransformRules rules(EAttachmentRule::SnapToTarget, true);
            AttachToComponent(Hand, rules, TEXT("HandSocket"));
        }
    }
}



void APickupBox::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);

    DOREPLIFETIME(APickupBox, HoldingActor);
    DOREPLIFETIME(APickupBox, bIsHeld);
}