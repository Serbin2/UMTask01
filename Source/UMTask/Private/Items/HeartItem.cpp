// Fill out your copyright notice in the Description page of Project Settings.


#include "UMTask/Public/Items/HeartItem.h"
#include "UMTask/Public/UMTaskGameplayTags.h"


// Sets default values
AHeartItem::AHeartItem()
{
	PrimaryActorTick.bCanEverTick = true;
	ItemTag = UMTaskGameplayTags::Task_Achievement_Heart;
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

