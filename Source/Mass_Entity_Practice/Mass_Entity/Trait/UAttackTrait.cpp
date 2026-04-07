#include "UAttackTrait.h"
#include "MassEntityTemplateRegistry.h"
#include "Mass_Entity/Fragments/FAttackFragment.h"
#include "MassActorSubsystem.h"
#include "MassCommonFragments.h"

void UAttackTrait::BuildTemplate(
	FMassEntityTemplateBuildContext& BuildContext, 
	const UWorld& World) const
{
	FAttackFragment AttackFragment;
	AttackFragment.AttackRange = 200.0f;
	AttackFragment.AttackDamage = 10.0f;
	AttackFragment.AttackInterval = 1.0f;
	AttackFragment.LastAttackTime = 0.0f;
	
	BuildContext.AddFragment<FAttackFragment>();
	BuildContext.AddTag<FAttack>();
}
