#pragma once
#include "MassEntityElementTypes.h"

/*
 * USTRUCT()
 * <분석>
 * 언리얼 리플렉션 시스템에 이 구조체를 드록한다.
 * 
 * <사용 이유>
 * 일반 Fragment와 마찬가지로 엔진이 이 데이터를 인식하고 관리하게 하기 위함이다. 
 * 특히 Shared Fragment는 에디터에서 값을 설정하고 여러 엔티티가 공유해야 하므로 리플렉션 등록이 필수이다.
 * 
 * struct FAttributesBaseFragment : public FMassSharedFragment
 * <분석>
 * FMassSharedFragment를 상속받아 FAttributesBaseFragment를 정의한다.
 * 
 * <사용 이유>
 * "FMassSharedFragment"를 상속받았다는 점이 핵심이다. 이는 이 데이터가 엔티티마다 개별적으로 가지는 값이 아니라,
 * 여러 엔티티가 "공통적으로 참조"하는 값임을 선언하는 것이다.
 */
USTRUCT()
struct FAttributesBaseFragment : public FMassSharedFragment
{
	GENERATED_BODY()
	
	UPROPERTY(Transient)
	float MaxHealth = 0.0f;
};

/*
 * Shared Fragment (공유 조각)이란?
 * 수천 개의 엔티티의 똑같은 값을 가져야 할 때, 그 값을 모든 엔티티가 개별적으로 들고 있으면 메모리가 낭비된다.
 * Shared Fragment는 이 값을 메모리에 딱 하나만 만들어두고, 수많은 엔티티가 그 주소만 참조하게 만드는 방식이다.
 * 
 * 이렇게 사용하는 이유?
 * 1. 메모리 절약 : 10,000마리의 몬스터가 모두 MaxHealth = 100.0f이라는 값을 가지고 있다면, 10,000개의 float 공간이 필요하다.
 * 하지만 Shared Fragment를 쓰면 메모리에는 딱 1개의 float값만 존재하고 모두가 이를 공유한다.
 * 
 * 2. 데이터 그룹화 (Chunking) : Mass Entity는 같은 종류의 Shared Fragment를 가진 엔티티들을 하나의 "청크(Chunk)"로 묶어서 관리한다.
 * 즉, "최대 체력이 100인 좀비들"과 "최대 체력이 500인 보스들"을 효율적으로 분류하는 기준이 된다.
 */