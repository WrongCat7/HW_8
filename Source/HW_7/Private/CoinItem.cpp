// Fill out your copyright notice in the Description page of Project Settings.


#include "CoinItem.h"

ACoinItem::ACoinItem() {
	PointValue = 0;
	ItemType = "DefaultCoin";
}

void ACoinItem::ActivateItem(AActor* Activator) {
	if (Activator && Activator->ActorHasTag("Player")) {
		GEngine->AddOnScreenDebugMessage(
			-1,
			2.0,
			FColor::Green,
			FString::Printf(TEXT("Player Gained %d points!"), PointValue));
		Destroy();
	}
}