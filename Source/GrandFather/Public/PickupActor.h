// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Interactable.h"
#include "PickupActor.generated.h"

UCLASS()
class GRANDFATHER_API APickupActor : public AActor, public IInteractable
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	APickupActor();

	virtual void Interact_Implementation(AHorrorPlayer* Player) override;
	virtual FText GetInteractPrompt_Implementation() const override;

protected:
	// Called when the game starts or when spawned
	//virtual void BeginPlay() override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Pickup")
	TObjectPtr<UStaticMeshComponent> MeshComp;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Pickup")
	FText PromptText = FText::FromString(TEXT("Pick Up"));

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Pickup")
	bool bDestroyOnPickup = true;

	virtual bool OnPickedUp(AHorrorPlayer* Player);



public:	
	// Called every frame
	//virtual void Tick(float DeltaTime) override;

};
