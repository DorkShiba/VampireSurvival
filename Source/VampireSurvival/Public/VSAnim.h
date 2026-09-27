// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Animation/AnimInstance.h"
#include "VSAnim.generated.h"

/**
 * 
 */
UCLASS()
class VAMPIRESURVIVAL_API UVSAnim : public UAnimInstance
{
	GENERATED_BODY()
protected:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (AllowPrivateAccess = "true"))
	float speed;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (AllowPrivateAccess = "true"))
	bool isJump;
	
	// 애니메이션 계산 시 UpdateAnimation 함수가 나타남
	// C++용 함수는 NativeUpdateAnimation 함수
public:
	void NativeUpdateAnimation(float DeltaSeconds) override;
};
