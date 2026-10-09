// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "DefaultMonsterAI.generated.h"

/**
 * 
 */
UCLASS()
class VAMPIRESURVIVAL_API ADefaultMonsterAI : public AAIController
{
	GENERATED_BODY()

public:
	ADefaultMonsterAI();
	
protected:
	virtual void Tick(float DeltaSeconds) override;
};
