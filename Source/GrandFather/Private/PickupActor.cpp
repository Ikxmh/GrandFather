// Fill out your copyright notice in the Description page of Project Settings.


#include "PickupActor.h"

// Sets default values
APickupActor::APickupActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	// setting the meshcomp as root
	MeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComp"));
	RootComponent = MeshComp;

	// helps with line tracing.
	MeshComp->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
	MeshComp->SetCollisionResponseToAllChannels(ECR_Ignore);
	MeshComp->SetCollisionResponseToChannel(ECC_Visibility, ECR_Block);
}

void APickupActor::Interact_Implementation(AHorrorPlayer* Player)
{
	if (!Player)
	{
		return;
	}

	if (OnPickedUp(Player) && bDestroyOnPickup)
	{
		Destroy();
	}
}

FText APickupActor::GetInteractPrompt_Implementation() const
{
	return PromptText;
}

bool APickupActor::OnPickedUp(AHorrorPlayer* Player)
{
	return true;
}

