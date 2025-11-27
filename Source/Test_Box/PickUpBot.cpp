// Fill out your copyright notice in the Description page of Project Settings.


#include "PickUpBot.h"
#include "Components/SphereComponent.h"
#include "Kismet/KismetSystemLibrary.h"
#include "GameFramework/CharacterMovementComponent.h"


// Sets default values
APickUpBot::APickUpBot()
{
    PrimaryActorTick.bCanEverTick = true;

    InteractionSphere = CreateDefaultSubobject<USphereComponent>(TEXT("InteractionSphere"));
    InteractionSphere->SetupAttachment(RootComponent);
    InteractionSphere->SetSphereRadius(PickupRadius);
    InteractionSphere->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
    InteractionSphere->SetCollisionResponseToAllChannels(ECR_Ignore);
    InteractionSphere->SetCollisionResponseToChannel(ECC_Pawn, ECR_Overlap);
}

void APickUpBot::BeginPlay()
{
    Super::BeginPlay();
}

void APickUpBot::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    if (!CurrentHeldBox)
    {
        TryPickupBox();
    }
}

void APickUpBot::TryPickupBox()
{
    TArray<AActor*> OverlappingBoxes;
    InteractionSphere->GetOverlappingActors(OverlappingBoxes, APickupBox::StaticClass());

    if (OverlappingBoxes.Num() > 0)
    {
        APickupBox* Box = Cast<APickupBox>(OverlappingBoxes[0]);
        if (Box && !Box->bIsHeld)
        {
            Box->ServerPickup(this);
            CurrentHeldBox = Box;
        }
    }
}
