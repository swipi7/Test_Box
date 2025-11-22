// Fill out your copyright notice in the Description page of Project Settings.


#include "PickupBox.h"
#include "Components/BoxComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Test_BoxCharacter.h"

// Sets default values
APickupBox::APickupBox()
{
    PrimaryActorTick.bCanEverTick = true;

    Trigger = CreateDefaultSubobject<UBoxComponent>(TEXT("Trigger"));
    RootComponent = Trigger;

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    Mesh->SetupAttachment(RootComponent);

    Mesh->SetSimulatePhysics(true);

    Trigger->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
    Trigger->SetCollisionResponseToAllChannels(ECR_Overlap);
}

void APickupBox::BeginPlay()
{
    Super::BeginPlay();

    Trigger->OnComponentBeginOverlap.AddDynamic(this, &APickupBox::OnOverlapBegin);
    Trigger->OnComponentEndOverlap.AddDynamic(this, &APickupBox::OnOverlapEnd);
}

void APickupBox::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void APickupBox::OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
    UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
    if (ATest_BoxCharacter* Char = Cast<ATest_BoxCharacter>(OtherActor))
    {
        Char->SetCanPickup(this);
    }
}

void APickupBox::OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
    UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
    if (ATest_BoxCharacter* Char = Cast<ATest_BoxCharacter>(OtherActor))
    {
        Char->ClearPickup();
    }
}
