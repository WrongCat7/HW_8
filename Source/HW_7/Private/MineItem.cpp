// Fill out your copyright notice in the Description page of Project Settings.


#include "MineItem.h"
#include "Components/SphereComponent.h"

AMineItem::AMineItem() {
	ExplosionDelay = 5.0f;
	ExplosionRadius = 300.0f;
	ExplosionDamage = 35.0f;

	ExplosionCollision = CreateDefaultSubobject<USphereComponent>(TEXT("ExplosionCollision"));
	ExplosionCollision->InitSphereRadius(ExplosionRadius);
	ExplosionCollision->SetCollisionProfileName(TEXT("OverlapAllDynamic"));
	ExplosionCollision->SetupAttachment(Scene);
	ItemType = "Mine";
}


void AMineItem::ActivateItem(AActor* Activator) {
	//게임 월드 -> 타이머 매니저
	//타이머 핸들러

	GetWorld()->GetTimerManager().SetTimer(ExplosionTimerHandle,
		this,
		&AMineItem::Explode,
		ExplosionDelay,
		false);
}

void AMineItem::Explode() {
	TArray<AActor*> OverlappingActors;
	ExplosionCollision->GetOverlappingActors(OverlappingActors);

	for (AActor* Actor : OverlappingActors) {
		if (Actor && Actor->ActorHasTag("Player")) {
			GEngine->AddOnScreenDebugMessage(
				-1,
				2.0,
				FColor::Red,
				FString::Printf(TEXT("Player Damaged %d by MineItem!"), ExplosionDamage));
		}
	}

	DestroyItem();

}