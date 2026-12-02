// Fill out your copyright notice in the Description page of Project Settings.


#include "BatteryPickup.h"
#include "HorrorPlayer.h"

ABatteryPickup::ABatteryPickup()
{
	PromptText = FText::FromString(TEXT("Picked Up Battery"));
}

bool ABatteryPickup::OnPickedUp(AHorrorPlayer* Player)
{
	return Player && Player->RechargeEquippedFlashlight(RechargeAmount);
}
