// Fill out your copyright notice in the Description page of Project Settings.


#include "DefaultMonsterAI.h"
#include "GameFramework/PawnMovementComponent.h"

ADefaultMonsterAI::ADefaultMonsterAI() {
	// 틱 이벤트 활성화, b는 불리언이란 뜻
	PrimaryActorTick.bCanEverTick = true;
}

void ADefaultMonsterAI::Tick(float DeltaSeconds) {
	if (APlayerController* asPlayer = GetWorld()->GetFirstPlayerController()) {
		if (APawn* target = asPlayer->GetPawn()) {
			MoveToActor(target);
			//if (UPawnMovementComponent* movement = GetPawn()->GetMovementComponent()) {
			//	//							대상의 위치				내 위치
			//	FVector direction = target->GetActorLocation() - GetPawn()->GetActorLocation();
			//	// AIController는 컨트롤러를 위한 액터가 따로 위치 -> AI 컨트롤러 위치와 실제 액터 위치가 다를 수 있다

			//	direction.Normalize();

			//	movement->AddInputVector(direction);
			//}
		}
	}
}