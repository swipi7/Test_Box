// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PickupBox.h"
#include "GameFramework/Character.h"
#include "PickUpBot.generated.h"

UCLASS()
class TEST_BOX_API APickUpBot : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	APickUpBot();

protected:
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

    // Сфера взаимодействия для поиска коробок
    UPROPERTY(VisibleAnywhere)
    class USphereComponent* InteractionSphere;

    // Текущая удерживаемая коробка
    UPROPERTY()
    APickupBox* CurrentHeldBox;

    // Логика поиска и поднятия коробки
    void TryPickupBox();

    // Дистанция для обнаружения коробки
    UPROPERTY(EditAnywhere, Category = "AI")
    float PickupRadius = 150.f;
};
