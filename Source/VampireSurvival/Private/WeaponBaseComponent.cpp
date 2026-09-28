// Fill out your copyright notice in the Description page of Project Settings.


#include "WeaponBaseComponent.h"

// Sets default values for this component's properties
UWeaponBaseComponent::UWeaponBaseComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	// 컴포넌트를 만들 때 틱 이벤트를 쓸 필요가 없다면 false로 설정
	PrimaryComponentTick.bCanEverTick = true;  // 무기는 지속적으로 공격해야 하므로 여기서는 true로 설정

	// ...
}

void UWeaponBaseComponent::Attack()
{
	GEngine->AddOnScreenDebugMessage(-1, 2, FColor::Red, TEXT("Attack!"));
}


// Called when the game starts
void UWeaponBaseComponent::BeginPlay()
{
	Super::BeginPlay();

	// ...
	
}


// Called every frame
void UWeaponBaseComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// 마지막 공격시간으로부터 쿨타임만큼 지났다면 공격하도록
	// 현재시간 >= 마지막 공격시간 + 쿨타임 이면 공격
	//			이 컴포넌트 소유주		액터 생성으로부터 지난 시간
	float currentTime = GetOwner()->GetGameTimeSinceCreation();

	if (currentTime >= LastShotTime + Cooldown)
	{
		Attack();
		LastShotTime = currentTime;
	}
}

