#pragma once
#include "CoreMinimal.h"
#include "MassEntityHandle.h"
#include "MassEntityTypes.h"
#include "FTargetFindFragment.generated.h"

USTRUCT()
struct FTargetFindFragment : public FMassFragment
{
	GENERATED_BODY()
	
	UPROPERTY(EditAnywhere, Category = "Movement")
	float DetectionRadius;
	
	FMassEntityHandle TargetEntity;
};
