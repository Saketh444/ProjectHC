// Copyright Saketh Grandhi, All Rights Reserved.


#include "CatController.h"

#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "Helper.h"


void ACatController::BeginPlay()
{
	Super::BeginPlay();
	
	if (!IsLocalController() || !DefaultMappingContext)
		return;
	
	if (UEnhancedInputLocalPlayerSubsystem* Subsystem = 
		ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
	{
		Subsystem->AddMappingContext(DefaultMappingContext, 0);
	}
}

void ACatController::SetupInputComponent()
{
	Super::SetupInputComponent();

	if (UEnhancedInputComponent* EnhancedInput = Cast<UEnhancedInputComponent>(InputComponent))
	{
		//Pause Action
		EnhancedInput->BindAction(PauseAction, ETriggerEvent::Started, this, &ACatController::OpenPauseMenu);
	}
}

void ACatController::OpenPauseMenu()
{
	Debug::Print("Pause Called!!");
}
