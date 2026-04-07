// Copyright Epic Games, Inc. All Rights Reserved.

#include "GP2_InventorySystemPickUpComponent.h"

UGP2_InventorySystemPickUpComponent::UGP2_InventorySystemPickUpComponent()
{
	// Setup the Sphere Collision
	SphereRadius = 32.f;
}

void UGP2_InventorySystemPickUpComponent::BeginPlay()
{
	Super::BeginPlay();

	// Register our Overlap Event
	OnComponentBeginOverlap.AddDynamic(this, &UGP2_InventorySystemPickUpComponent::OnSphereBeginOverlap);
}

void UGP2_InventorySystemPickUpComponent::OnSphereBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	// Checking if it is a First Person Character overlapping
	AGP2_InventorySystemCharacter* Character = Cast<AGP2_InventorySystemCharacter>(OtherActor);
	if(Character != nullptr)
	{
		// Notify that the actor is being picked up
		OnPickUp.Broadcast(Character);

		// Unregister from the Overlap Event so it is no longer triggered
		OnComponentBeginOverlap.RemoveAll(this);
	}
}
