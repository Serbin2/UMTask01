// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "GameplayTagContainer.h"
#include "TaskPlayer.generated.h"

class ATaskItem;
class UInputMappingContext;
class UInputAction;
struct FInputActionValue;

DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnItemUsed);

UCLASS()
class UMTASK_API ATaskPlayer : public ACharacter
{
	GENERATED_BODY()

public:
	ATaskPlayer();

protected:
	virtual void BeginPlay() override;
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	void Move(const FInputActionValue& Value);
	void Look(const FInputActionValue& Value);

public:
	virtual void Tick(float DeltaTime) override;

	UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category = "Task")
	void GetItem(ATaskItem* Item);
	
	UFUNCTION(BlueprintCallable, Category = "Task")
	void UseItem();

	UPROPERTY(BlueprintAssignable, Category = "Task")
	FOnItemUsed OnItemUsed;
	
	UFUNCTION(BlueprintCallable, Category = "Task")
	ATaskItem* GetCurrentItem();

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputMappingContext> DefaultMappingContext;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> MoveAction;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> LookAction;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> JumpAction;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> UseItemAction;

	UPROPERTY(BlueprintReadWrite, VisibleAnywhere, Category = "Task")
	TArray<TObjectPtr<ATaskItem>> Inventory;

	UPROPERTY(BlueprintReadWrite, VisibleAnywhere, Category = "Task")
	TMap<TSubclassOf<ATaskItem>, int32> ItemInfo;

	UPROPERTY(BlueprintReadWrite, VisibleAnywhere, Category = "Task")
	TSet<FGameplayTag> Tag;
};
