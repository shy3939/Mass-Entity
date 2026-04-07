#pragma once

#include "CoreMinimal.h"
#include "MassEntityTypes.h"
#include "FAttackFragment.generated.h"

USTRUCT()
struct FAttackFragment : public FMassFragment
{
	GENERATED_BODY()
	
	FAttackFragment() = default;
	
	UPROPERTY(EditAnywhere, Category="Attack")
	float AttackRange = 0.0f;
	
	UPROPERTY(EditAnywhere, Category="Attack")
	float AttackDamage = 0.0f;
	
	UPROPERTY(EditAnywhere, Category="Attack")
	float AttackInterval = 0.0f;
	
	float LastAttackTime = 0.0f;
};
