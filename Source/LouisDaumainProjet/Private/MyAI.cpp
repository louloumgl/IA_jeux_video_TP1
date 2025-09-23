// Fill out your copyright notice in the Description page of Project Settings.


#include "MyAI.h"
#include "GameFramework/FloatingPawnMovement.h"
#include "FileCache.h"
#include "Components/BoxComponent.h"

// Sets default values
AMyAI::AMyAI()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	BoxCollision = CreateDefaultSubobject<UBoxComponent>("Boxcollision");
	RootComponent = BoxCollision;

	StaticMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMesh->SetupAttachment(BoxCollision);

	MovementComponent = CreateDefaultSubobject<UPawnMovementComponent, UFloatingPawnMovement>(TEXT("MovementComponent")); 
	MovementComponent->UpdatedComponent = BoxCollision;
}

// Called when the game starts or when spawned
void AMyAI::BeginPlay()
{
	Super::BeginPlay();
	
}

FVector AMyAI::Seek(FVector TargetLocation)
{
	FVector vDesiredLocation = TargetLocation - GetActorLocation();
	vDesiredLocation.Normalize();

	vDesiredLocation*= MovementComponent->GetMaxSpeed();
	FVector vSterring = vDesiredLocation - MovementComponent->Velocity;
	
	vSterring = vSterring.GetClampedToMaxSize(MovementComponent->GetMaxSpeed());
	return vSterring;
}

// Called every frame
void AMyAI::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	MovementComponent->AddInputVector(Seek(FVector(1000,0,0)));

}

