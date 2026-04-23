// Fill out your copyright notice in the Description page of Project Settings.


#include "UMTask/Public/Items/StarItem.h"
#include "UMTask/Public/UMTaskGameplayTags.h"


// Sets default values
AStarItem::AStarItem()
{
	PrimaryActorTick.bCanEverTick = true;
	ItemTag = UMTaskGameplayTags::Task_Achievement_Star;
}

// Called when the game starts or when spawned
void AStarItem::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AStarItem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

