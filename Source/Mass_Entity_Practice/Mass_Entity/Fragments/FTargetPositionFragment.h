#pragma once

#include "CoreMinimal.h"
#include "MassEntityTypes.h"
#include "FTargetPositionFragment.generated.h"

USTRUCT()
struct FTargetPositionFragment : public FMassFragment
{
	GENERATED_BODY()
	
	UPROPERTY(EditAnywhere, Category = "Movement")
	FVector TargetPoint = FVector::ZeroVector;
	
	UPROPERTY(EditAnywhere, Category = "Movement")
	float MoveSpeed;
};
