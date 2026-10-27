// Fill out your copyright notice in the Description page of Project Settings.


#include "WeaponFireball.h"

UWeaponFireball::UWeaponFireball() {
	if (IsValid(fireball) == false) // (fireball = nullptr)
	{
		ConstructorHelpers::FClassFinder<AActor> findFireball(TEXT("/Game/VS/Blueprints/Fireball"));

		if (findFireball.Succeeded()) {
			fireball = findFireball.Class;
		}
	}
}

void UWeaponFireball::Attack() {
	// 액터 생성은 어디에서?
	// 어느 위치가 아니라, 어떤 세상에서?
	if (AActor* inst = GetWorld()->SpawnActor(fireball)) {
		inst->SetActorLocation(GetOwner()->GetActorLocation(), false, nullptr, ETeleportType::ResetPhysics);
	}
}