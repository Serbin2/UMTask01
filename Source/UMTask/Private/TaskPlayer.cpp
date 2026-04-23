// Fill out your copyright notice in the Description page of Project Settings.


#include "UMTask/Public/TaskPlayer.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputActionValue.h"
#include "../Public/Items/TaskItem.h"

ATaskPlayer::ATaskPlayer()
{
	PrimaryActorTick.bCanEverTick = true;
}

void ATaskPlayer::BeginPlay()
{
	Super::BeginPlay();

	if (APlayerController* PC = Cast<APlayerController>(GetController()))
	{
		if (UEnhancedInputLocalPlayerSubsystem* Subsystem =
			ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(PC->GetLocalPlayer()))
		{
			Subsystem->AddMappingContext(DefaultMappingContext, 0);
		}
	}
}

void ATaskPlayer::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	if (UEnhancedInputComponent* EIC = Cast<UEnhancedInputComponent>(PlayerInputComponent))
	{
		EIC->BindAction(MoveAction, ETriggerEvent::Triggered, this, &ATaskPlayer::Move);
		EIC->BindAction(LookAction, ETriggerEvent::Triggered, this, &ATaskPlayer::Look);
		EIC->BindAction(JumpAction,    ETriggerEvent::Started,   this, &ACharacter::Jump);
		EIC->BindAction(JumpAction,    ETriggerEvent::Completed, this, &ACharacter::StopJumping);
		EIC->BindAction(UseItemAction, ETriggerEvent::Started,   this, &ATaskPlayer::UseItem);
	}
}

void ATaskPlayer::Move(const FInputActionValue& Value)
{
	const FVector2D Axis = Value.Get<FVector2D>();

	if (Controller)
	{
		const FRotator Rotation = Controller->GetControlRotation();
		const FRotator YawRotation(0, Rotation.Yaw, 0);

		AddMovementInput(FRotationMatrix(YawRotation).GetUnitAxis(EAxis::X), Axis.Y);
		AddMovementInput(FRotationMatrix(YawRotation).GetUnitAxis(EAxis::Y), Axis.X);
	}
}

void ATaskPlayer::Look(const FInputActionValue& Value)
{
	const FVector2D Axis = Value.Get<FVector2D>();

	AddControllerYawInput(Axis.X);
	AddControllerPitchInput(Axis.Y);
}

void ATaskPlayer::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ATaskPlayer::GetItem_Implementation(ATaskItem* Item)
{
	if (!Item) return;

	TSubclassOf<ATaskItem> ItemClass = Item->GetClass();

	Inventory.Add(Item);
	ItemInfo.FindOrAdd(ItemClass)++;
	Tag.Add(ItemClass);
}

void ATaskPlayer::UseItem()
{
	if (Inventory.IsEmpty()) return;

	TObjectPtr<ATaskItem> Item = Inventory.Pop();
	Item->UseItem();
}

ATaskItem* ATaskPlayer::GetCurrentItem()
{
	if (Inventory.IsEmpty()) return nullptr;

	return Inventory.Last();
}
