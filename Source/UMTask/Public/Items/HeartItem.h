// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "TaskItem.h"
#include "HeartItem.generated.h"

UCLASS()
class UMTASK_API AHeartItem : public ATaskItem
{
	GENERATED_BODY()

public:
	// Sets default values for this actor's properties
	AHeartItem();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;
	virtual void UseItem() override;
};
