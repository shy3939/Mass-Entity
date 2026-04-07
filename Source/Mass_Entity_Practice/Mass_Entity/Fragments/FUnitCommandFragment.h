#pragma once

#include "CoreMinimal.h"
#include "MassEntityTypes.h"
#include "FUnitCommandFragment.generated.h"

UENUM()
enum class EUnitCommand:uint8
{
	None,
	
};

USTRUCT()
struct FUnitCommandFragment : public FMassFragment
{
	GENERATED_BODY()
	
	UPROPERTY(EditAnywhere, Category = "Command")
	EUnitCommand CurrentCommand = EUnitCommand::None;
};
