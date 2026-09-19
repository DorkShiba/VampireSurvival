// Copyright Epic Games, Inc. All Rights Reserved.

#include "VampireSurvivalGameMode.h"
#include "VampireSurvivalPlayerController.h"
#include "VampireSurvivalCharacter.h"
#include "UObject/ConstructorHelpers.h"

AVampireSurvivalGameMode::AVampireSurvivalGameMode()
{
	// use our custom PlayerController class
	PlayerControllerClass = AVampireSurvivalPlayerController::StaticClass();

	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/TopDown/Blueprints/BP_TopDownCharacter"));
	if (PlayerPawnBPClass.Class != nullptr) {
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}

	// set default controller to our Blueprinted controller
	// ConstructorHelpers는 생성자에서만 사용가능, 언리얼 안의 다른 요소들을 코드로 가져올 수 있게 해주는 구조체
	// 언리얼에선 TEXT() 매크로를 이용해 모든 플랫폼에서 2바이트 형태로 글자를 넣을 수 있다
	static ConstructorHelpers::FClassFinder<APlayerController> PlayerControllerBPClass(TEXT("/Game/VS/Blueprints/BP_DefaultController"));
	if (PlayerControllerBPClass.Class != NULL) {
		PlayerControllerClass = PlayerControllerBPClass.Class;
	}
}