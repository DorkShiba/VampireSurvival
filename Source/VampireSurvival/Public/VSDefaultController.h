// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "VSDefaultController.generated.h"

/**
 * 
 */
UCLASS() // 언리얼에서 사용하는 클래스
class VAMPIRESURVIVAL_API AVSDefaultController : public APlayerController
{
	GENERATED_BODY()  // 언리얼 클래스를 만드는 매크로, generated.h에 정의된 대로 만들게 됨

	// EditAnywhere: 어디서든 수정가능
	// BlueprintReadOnly: 블루프린트에선 읽을 수만 있음 / BlueprintWriteOnly: 블루프린트에선 쓸 수만 있음
	// BlueprintReadWrite: 블루프린트에서 읽고 쓰기 가능
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = Input, meta = (AllowPrivateAccess = "true"))
	class UInputMappingContext* mappingContext;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = Input, meta = (AllowPrivateAccess = "true"))
	class UInputAction* moveAction;

protected:
	// 컨트롤러가 첫 업데이트를 하기 전에 호출
	virtual void BeginPlay() override;
	
	// 입력을 준비하는 함수
	virtual void SetupInputComponent() override;

	// 움직이라는 입력을 받았을 때
	UFUNCTION()
	virtual void InputMove(const FInputActionValue& value);
};
