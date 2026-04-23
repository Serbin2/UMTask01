// Fill out your copyright notice in the Description page of Project Settings.


#include "UMTask/Public/Items/CoinItem.h"
#include "UMTask/Public/UMTaskGameplayTags.h"


// Sets default values
ACoinItem::ACoinItem()
{
	PrimaryActorTick.bCanEverTick = true;
	ItemTag = UMTaskGameplayTags::Task_Achievement_Coin;
}

// Called when the game starts or when spawned
void ACoinItem::BeginPlay()
{
	Super::BeginPlay();
	
}

void ACoinItem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ACoinItem::UseItem()
{
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::White, GetClass()->GetName());
	}
}

