// Fill out your copyright notice in the Description page of Project Settings.


#include "H_DefaultPlayerController.h"

#include "EnhancedInputSubsystems.h"

void AH_DefaultPlayerController::BeginPlay()
{
	Super::BeginPlay();
	
	UEnhancedInputLocalPlayerSubsystem* InputSubsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer());
	check(InputSubsystem);
	InputSubsystem->AddMappingContext(MappingContext, 0);
}

void AH_DefaultPlayerController::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}
