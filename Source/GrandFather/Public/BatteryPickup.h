// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PickupActor.h"
#include "BatteryPickup.generated.h"

/**
 * 
 */
UCLASS()
class GRANDFATHER_API ABatteryPickup : public APickupActor
{
	GENERATED_BODY()

public:
	ABatteryPickup();

protected:
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Battery")
	float RechargeAmount = 50.0f;

	virtual bool OnPickedUp(AHorrorPlayer* Player) override;
	
};
