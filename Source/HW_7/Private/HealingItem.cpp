// Fill out your copyright notice in the Description page of Project Settings.


#include "HealingItem.h"
#include "MyPawn.h"

AHealingItem::AHealingItem() {
	HealAmount = 20.0f;
	ItemType = "Healing";
}

void AHealingItem::ActivateItem(AActor* Activator) {
	if (Activator && Activator->ActorHasTag("Player")) {
		if (AMyPawn* PlayerCharacter = Cast<AMyPawn>(Activator))
		{
			PlayerCharacter->AddHealth(HealAmount); // 캐릭터의 체력을 회복
		}
		Destroy();
	}
}