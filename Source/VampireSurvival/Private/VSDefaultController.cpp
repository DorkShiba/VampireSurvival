// Fill out your copyright notice in the Description page of Project Settings.


#include "VSDefaultController.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/Pawn.h"

void AVSDefaultController::BeginPlay() {
	// 부모의 BeginPlay()
	Super::BeginPlay();

	if (UEnhancedInputLocalPlayerSubsystem* subsystem =
		ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer())) {
		subsystem->AddMappingContext(mappingContext, 0);
	}
};

void AVSDefaultController::SetupInputComponent() {
	Super::SetupInputComponent();

	if (UEnhancedInputComponent* ueic = CastChecked<UEnhancedInputComponent>(InputComponent)) {
		ueic->BindAction(moveAction, ETriggerEvent::Triggered, this, &AVSDefaultController::InputMove);
	}
};

void AVSDefaultController::InputMove(const FInputActionValue& value) {
	FVector2D inputAxis = value.Get<FVector2D>();

	if (ACharacter* controlledCharacter = GetCharacter()) {
		controlledCharacter->GetMovementComponent()->AddInputVector(FVector(inputAxis.Y, inputAxis.X, 0));
	}
};
