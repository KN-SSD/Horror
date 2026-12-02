// Fill out your copyright notice in the Description page of Project Settings.


#include "H_DefaultCharacter.h"

// Sets default values
AH_DefaultCharacter::AH_DefaultCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AH_DefaultCharacter::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AH_DefaultCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	sanity = FMath::Clamp(sanity + (DeltaTime * (closeLights > 0 ? sanityRecoverSpeed : -sanityDrainSpeed)), 0, 1);
}

// Called to bind functionality to input
void AH_DefaultCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

