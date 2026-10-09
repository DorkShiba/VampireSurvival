// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "VSDefaultCharacter.generated.h"

UCLASS()
class VAMPIRESURVIVAL_API AVSDefaultCharacter : public ACharacter
{
	GENERATED_BODY()

protected:
	// 언리얼에서 대미지를 float로 전달하기에 생명력도 float
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Status", meta = (AllowPrivateAccess = "true"))
	float healthCurrent;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Status", meta = (AllowPrivateAccess = "true"))
	float healthMax;

public:
	// Sets default values for this character's properties
	AVSDefaultCharacter();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

};
