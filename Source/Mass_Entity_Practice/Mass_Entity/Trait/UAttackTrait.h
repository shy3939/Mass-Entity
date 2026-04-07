#pragma once

#include "CoreMinimal.h"
#include "MassEntityTraitBase.h"
#include "MassEntityTypes.h"
#include "UAttackTrait.generated.h"

USTRUCT()
struct FAttack : public FMassTag
{
	GENERATED_BODY()
};

UCLASS()
class MASS_ENTITY_PRACTICE_API UAttackTrait : public UMassEntityTraitBase
{
	GENERATED_BODY()
	
protected:
	UPROPERTY(EditAnywhere, Category="Attack")
	float Range = 200.0f;
	
	UPROPERTY(EditAnywhere, Category="Attack")
	float Damage = 10.0f;
	
	UPROPERTY(EditAnywhere, Category="Attack")
	float Interval = 2.0f;
	
	float LastTime = 0.0f;
	
	virtual void BuildTemplate(FMassEntityTemplateBuildContext& BuildContext,
		const UWorld& World) const override;
};
