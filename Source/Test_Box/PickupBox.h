// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PickupBox.generated.h"

class USphereComponent;
class UStaticMeshComponent;
class USkeletalMeshComponent;

UCLASS()
class APickupBox : public AActor
{
    GENERATED_BODY()

public:
    APickupBox();

protected:
    virtual void BeginPlay() override;

    // Retry attach if needed on clients

    FTimerHandle RetryAttachTimerHandle;
    int32 RetryAttachAttempts = 0;
    const int32 MaxRetryAttachAttempts = 10;
    const float RetryAttachInterval = 0.1f;

public:
    // Коробка
    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* Mesh;

    // Если Mesh уже есть в AActor через Blueprint, просто пометь его как UPROPERTY, без создания нового
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Pickup")
    UStaticMeshComponent* PickupMesh;

    // Сфера взаимодействия
    UPROPERTY(VisibleAnywhere)
    USphereComponent* InteractionSphere;

    // Кто держит коробку
    UPROPERTY(ReplicatedUsing = OnRep_HoldingActor)
    AActor* HoldingActor;

    // В руках?
    UPROPERTY(Replicated)
    bool bIsHeld = false;

    // SERVER RPC
    UFUNCTION(Server, Reliable)
    void ServerPickup(AActor* NewHolder);

    UFUNCTION(Server, Reliable)
    void ServerDrop();

    // MULTICAST RPC
    UFUNCTION(NetMulticast, Reliable)
    void MulticastAttach(AActor* NewHolder);

    UFUNCTION(NetMulticast, Reliable)
    void MulticastDetach(FVector NewLocation, FRotator NewRotation);

    // Для репликации
    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION()
    void OnRep_HoldingActor();

    // События перекрытия
    UFUNCTION()
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
        UPrimitiveComponent* OtherComp, int32 OtherBodyIndex,
        bool bFromSweep, const FHitResult& SweepResult);

    UFUNCTION()
    void OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
};