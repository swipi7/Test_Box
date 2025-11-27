// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "PickupBox.h"
#include "NavigationSystem.h"
#include "PicUpBot_Controller.generated.h"

/**
 * 
 */
UCLASS()
class TEST_BOX_API APicUpBot_Controller : public AAIController
{
	GENERATED_BODY()
public:
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

protected:
    // Радиус достижения цели
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "AI")
    float AcceptanceRadius = 100.f;

    // Радиус атаки игрока
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "AI")
    float AttackRange = 200.f;

    // SafeZone задаётся через Blueprint
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "AI")
    AActor* SafeZone;

    // Socket для руки бота
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "AI")
    FName HandSocketName = "hand_rSocket";

    UPROPERTY()
    APickupBox* CubeActor;

    UPROPERTY()
    AActor* TargetActor;

    bool bHoldingCube = false;

    void FollowAndAttackPlayer();
    void PickupCube();
    void MoveCubeToSafeZone();
    void DropCube();
};
