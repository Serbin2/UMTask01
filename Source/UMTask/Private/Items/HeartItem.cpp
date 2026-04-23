// Fill out your copyright notice in the Description page of Project Settings.


#include "UMTask/Public/Items/HeartItem.h"


// Sets default values
AHeartItem::AHeartItem()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void AHeartItem::BeginPlay()
{
	Super::BeginPlay();
	
}

void AHeartItem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void AHeartItem::UseItem()
{
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::White, GetClass()->GetName());
	}
}

