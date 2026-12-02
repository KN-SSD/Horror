// Fill out your copyright notice in the Description page of Project Settings.


#include "H_SanityLamp.h"

// Sets default values
AH_SanityLamp::AH_SanityLamp()
{
	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
	SetRootComponent(Root);

	SphereCollision = CreateDefaultSubobject<USphereComponent>(TEXT("SphereCollision"));
	SphereCollision->SetupAttachment(Root);

	SphereCollision->InitSphereRadius(100.0f);
	SphereCollision->SetCollisionProfileName(TEXT("OverlapAllDynamic"));
	SphereCollision->SetGenerateOverlapEvents(true);
}

// Called when the game starts or when spawned
void AH_SanityLamp::BeginPlay()
{
	Super::BeginPlay();

	SphereCollision->OnComponentBeginOverlap.AddDynamic(this, &AH_SanityLamp::OnBeginOverlap);
	SphereCollision->OnComponentEndOverlap.AddDynamic(this, &AH_SanityLamp::OnEndOverlap);
}

void AH_SanityLamp::OnBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	AH_DefaultCharacter* player = Cast<AH_DefaultCharacter>(OtherActor);
	if (player)
		player->closeLights++;
}

void AH_SanityLamp::OnEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
	AH_DefaultCharacter* player = Cast<AH_DefaultCharacter>(OtherActor);
	if (player)
		player->closeLights--;
}

