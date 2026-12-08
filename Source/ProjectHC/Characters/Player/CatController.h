// Copyright Saketh Grandhi, All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "CatController.generated.h"

class UInputAction;
class UInputMappingContext;
/**
 * 
 */
UCLASS()
class PROJECTHC_API ACatController : public APlayerController
{
	GENERATED_BODY()
	
protected:
	virtual void BeginPlay() override;
	virtual void SetupInputComponent() override;
	
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	UInputMappingContext* DefaultMappingContext;
	
	/*Input Actions*/
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	UInputAction* PauseAction;
	
	/*Input Functions*/
	void OpenPauseMenu();
};
