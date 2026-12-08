// Copyright Saketh Grandhi, All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "ProjectHC/Characters/CharacterBase.h"
#include "CatCharacter.generated.h"

UCLASS()
class PROJECTHC_API ACatCharacter : public ACharacterBase
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	ACatCharacter();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
};
