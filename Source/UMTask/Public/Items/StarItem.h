// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "TaskItem.h"
#include "StarItem.generated.h"

UCLASS()
class UMTASK_API AStarItem : public ATaskItem
{
	GENERATED_BODY()

public:
	// Sets default values for this actor's properties
	AStarItem();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;
};
