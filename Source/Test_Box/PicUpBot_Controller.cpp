// Fill out your copyright notice in the Description page of Project Settings.


#include "PicUpBot_Controller.h"
#include "PickUpBot.h"
#include "NavigationSystem.h"
#include "Engine/World.h"
#include "PickupBox.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Kismet/GameplayStatics.h"


void APicUpBot_Controller::BeginPlay()
{
    Super::BeginPlay();

    // Найти куб в мире
    CubeActor = Cast<APickupBox>(UGameplayStatics::GetActorOfClass(GetWorld(), APickupBox::StaticClass()));
    if (!CubeActor)
        UE_LOG(LogTemp, Warning, TEXT("Cube not found!"));

    // Настроим скорость бота
    if (GetPawn())
    {
        ACharacter* MyChar = Cast<ACharacter>(GetPawn());
        if (MyChar)
            MyChar->GetCharacterMovement()->MaxWalkSpeed = 300.f;
    }
}

void APicUpBot_Controller::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    if (!CubeActor || !GetPawn()) return;

    bool bCubeHeldByPlayer = false;

    // Проверяем, держит ли куб игрок
    for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It; ++It)
    {
        APlayerController* PC = It->Get();
        if (!PC) continue;

        APawn* PlayerPawn = PC->GetPawn();
        if (!PlayerPawn) continue;

        if (CubeActor->GetAttachParentActor() == PlayerPawn)
        {
            TargetActor = PlayerPawn;
            bCubeHeldByPlayer = true;
            break;
        }
    }

    if (bCubeHeldByPlayer)
    {
        bHoldingCube = false;
        FollowAndAttackPlayer();
    }
    else
    {
        // Цель бота — куб
        TargetActor = CubeActor;
        MoveToActor(TargetActor, AcceptanceRadius);

        float DistToCube = FVector::Dist(GetPawn()->GetActorLocation(), CubeActor->GetActorLocation());
        if (DistToCube <= AcceptanceRadius + 50.f && !bHoldingCube)
        {
            PickupCube();
        }

        // Если держим куб — идём к SafeZone
        if (bHoldingCube && SafeZone)
        {
            MoveCubeToSafeZone();
        }
    }
}

void APicUpBot_Controller::FollowAndAttackPlayer()
{
    if (!TargetActor || !GetPawn()) return;

    MoveToActor(TargetActor, AcceptanceRadius);

    float Distance = FVector::Dist(GetPawn()->GetActorLocation(), TargetActor->GetActorLocation());
    if (Distance <= AttackRange)
    {
        UE_LOG(LogTemp, Warning, TEXT("Bot attacks player!"));
    }
}

void APicUpBot_Controller::PickupCube()
{
    if (!CubeActor || !GetPawn()) return;

    ACharacter* MyChar = Cast<ACharacter>(GetPawn());
    if (!MyChar) return;

    // Поднять куб в руку
    CubeActor->PickupMesh->SetSimulatePhysics(false);
    CubeActor->AttachToComponent(MyChar->GetMesh(), FAttachmentTransformRules::SnapToTargetNotIncludingScale, HandSocketName);

    bHoldingCube = true;
    UE_LOG(LogTemp, Warning, TEXT("Bot picked up the cube!"));
}

void APicUpBot_Controller::MoveCubeToSafeZone()
{
    if (!SafeZone || !CubeActor || !GetPawn()) return;

    MoveToActor(SafeZone, AcceptanceRadius);

    float DistToSafeZone = FVector::Dist(GetPawn()->GetActorLocation(), SafeZone->GetActorLocation());
    if (DistToSafeZone <= AcceptanceRadius + 50.f)
    {
        DropCube();
    }
}

void APicUpBot_Controller::DropCube()
{
    if (!CubeActor) return;

    CubeActor->DetachFromActor(FDetachmentTransformRules::KeepWorldTransform);
    CubeActor->PickupMesh->SetSimulatePhysics(true);
    bHoldingCube = false;

    UE_LOG(LogTemp, Warning, TEXT("Bot dropped the cube in SafeZone!"));
}