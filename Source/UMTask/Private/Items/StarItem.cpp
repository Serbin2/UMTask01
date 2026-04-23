// Fill out your copyright notice in the Description page of Project Settings.


#include "UMTask/Public/Items/StarItem.h"


// Sets default values
AStarItem::AStarItem()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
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

