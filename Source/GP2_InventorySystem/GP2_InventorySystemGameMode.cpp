// Copyright Epic Games, Inc. All Rights Reserved.

#include "GP2_InventorySystemGameMode.h"
#include "GP2_InventorySystemCharacter.h"
#include "UObject/ConstructorHelpers.h"

AGP2_InventorySystemGameMode::AGP2_InventorySystemGameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPerson/Blueprints/BP_FirstPersonCharacter"));
	DefaultPawnClass = PlayerPawnClassFinder.Class;

}
