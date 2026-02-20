// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingPlatForm.h"

// Sets default values
AMovingPlatForm::AMovingPlatForm()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

void MyTestFunction(float number)
{
	UE_LOG(LogTemp, Log, TEXT("Hello World %f"), number);

}

// Called when the game starts or when spawned
void AMovingPlatForm::BeginPlay()
{
	Super::BeginPlay();

	MyTestFunction(1.0f);

}

// Called every frame
void AMovingPlatForm::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	MovePlatForm(DeltaTime);
	RotatePlatForm(DeltaTime);
}

//オブジェクトを移動させる関数
void AMovingPlatForm::MovePlatForm(float DeltaTime) {

	FVector currentLocation = GetActorLocation();

	currentLocation += (platFormVector * DeltaTime);

	SetActorLocation(currentLocation);

}

void AMovingPlatForm::RotatePlatForm(float DeltaTime)
{
	//プラットフォームを回転させる
}

