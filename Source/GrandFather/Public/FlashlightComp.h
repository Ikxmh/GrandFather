// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "FlashlightComp.generated.h"

class USpotLightComponent;

UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class GRANDFATHER_API UFlashlightComp : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UFlashlightComp();
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	void SetSpotLight(USpotLightComponent* NewSpotLight);

	void ToggleFlashLight();

	UFUNCTION(BlueprintCallable, Category = "Flashlight")
	void RechargeBattery(float BatteryAmount);

	UFUNCTION(BlueprintPure, Category = "Flashlight")
	bool IsBatteryFull() const { return CurrentBattery >= MaxBattery; }

protected:
	// Called when the game starts
	virtual void BeginPlay() override;

	void DrainBattery(float DeltaTime);


	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Flashlight")
	float MaxBattery = 100.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Flashlight")
	float CurrentBattery = MaxBattery;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Flashlight")
	float DrainRate = 5.0f;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Flashlight")
	float DrainRateModifier = 1.0f;




	

	UPROPERTY()
	USpotLightComponent* SpotLight = nullptr;

	bool bIsOn = false;

	void SetFlashLightState(bool bNewState);

		
};
