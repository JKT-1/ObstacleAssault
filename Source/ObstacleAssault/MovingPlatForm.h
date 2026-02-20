// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingPlatForm.generated.h"

UCLASS()
class OBSTACLEASSAULT_API AMovingPlatForm : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AMovingPlatForm();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	void MovePlatForm(float DeltaTime);
	void RotatePlatForm(float DeltaTime);

	UPROPERTY(EditAnywhere)
	FVector platFormVector = FVector(0.0f, 0.0f, 0.0f);
};
