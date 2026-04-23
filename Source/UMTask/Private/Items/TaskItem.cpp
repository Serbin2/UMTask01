// Fill out your copyright notice in the Description page of Project Settings.


#include "UMTask/Public/Items/TaskItem.h"
#include "Components/SphereComponent.h"
#include "Components/StaticMeshComponent.h"
#include "UMTask/Public/TaskPlayer.h"

ATaskItem::ATaskItem()
{
	PrimaryActorTick.bCanEverTick = true;

	CollisionSphere = CreateDefaultSubobject<USphereComponent>(TEXT("CollisionSphere"));
	SetRootComponent(CollisionSphere);
	CollisionSphere->SetSphereRadius(50.f);
	CollisionSphere->SetCollisionProfileName(TEXT("OverlapAllDynamic"));
	CollisionSphere->OnComponentBeginOverlap.AddDynamic(this, &ATaskItem::OnOverlapBegin);

	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	Mesh->SetupAttachment(CollisionSphere);
	Mesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);
}

void ATaskItem::BeginPlay()
{
	Super::BeginPlay();
}

void ATaskItem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ATaskItem::OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor,
	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex,
	bool bFromSweep, const FHitResult& SweepResult)
{
	if (ATaskPlayer* Player = Cast<ATaskPlayer>(OtherActor))
	{
		Player->GetItem(this);
		Mesh->SetVisibility(false);
		CollisionSphere->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	}
}

void ATaskItem::UseItem()
{
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::White, GetClass()->GetName());
	}
}
