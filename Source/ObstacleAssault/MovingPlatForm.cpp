// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingPlatForm.h"

// Sets default values
AMovingPlatform::AMovingPlatform()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

void MyTestFunction(float number)
{
	UE_LOG(LogTemp, Log, TEXT("Hello World %f"), number);

}

// Called when the game starts or when spawned
void AMovingPlatform::BeginPlay()
{
	Super::BeginPlay();

	MyTestFunction(1.0f);

	startLocation = GetActorLocation();

}

// Called every frame
void AMovingPlatform::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	MovePlatform(DeltaTime);
	RotatePlatform(DeltaTime);
}

//オブジェクトを移動させる関数
void AMovingPlatform::MovePlatform(float DeltaTime) {

	FVector currentLocation = GetActorLocation();

	currentLocation += (platformVector * DeltaTime);

	SetActorLocation(currentLocation);

	distanceMoved = FVector::Dist(startLocation, currentLocation);

	if (distanceMoved >= moveDistance) {
		float overShoot = moveDistance - distanceMoved;
		FString platformName = GetName();
		UE_LOG(LogTemp, Display, TEXT("%s overshoot by %f"),*platformName,overShoot);


		platformVector = -platformVector;
		startLocation = currentLocation;
	}

}

void AMovingPlatform::RotatePlatform(float DeltaTime)
{
	//プラットフォームを回転させる
}

