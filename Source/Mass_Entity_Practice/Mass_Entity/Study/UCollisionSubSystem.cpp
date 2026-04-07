// Fill out your copyright notice in the Description page of Project Settings.


#include "UCollisionSubSystem.h"

bool UUCollisionSubSystem::HasCollision(const FMassEntityHandle& EntityHandle)
{
}

void UUCollisionSubSystem::UpdateCollision(const FMassEntityHandle& EntityHandle, const FBoxSphereBounds& Bounds)
{
}

void UUCollisionSubSystem::RemoveCollision(const FMassEntityHandle& EntityHandle)
{
}

void UUCollisionSubSystem::AddCollision(const FMassEntityHandle& EntityHandle, const FBoxSphereBounds& Bounds,
                                        int32 CollisionLayerIndex)
{
}
