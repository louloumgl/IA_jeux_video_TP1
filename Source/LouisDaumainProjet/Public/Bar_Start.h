// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Bar_Start.generated.h"

UCLASS()
class LOUISDAUMAINPROJET_API ABar_Start : public AActor
{
	GENERATED_BODY()	UPROPERTY(VisibleAnywhere)
	class UBoxComponent* BoxCollision;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, meta=(AllowPrivateAccess="true"))
	class UStaticMeshComponent* StaticMesh;
		

	

public:
	// Sets default values for this actor's properties

protected:
	// Called when the game starts or when spawned

	virtual void BeginPlay() override;
	
	
public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;
};
