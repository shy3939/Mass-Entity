#pragma once
#include "MassEntityElementTypes.h"

USTRUCT()
struct FAttributesFragment : public FMassFragment
{
	GENERATED_BODY()
	
	/*
	 * UPROPERTY(Transient)
	 * <분석>
	 * CurrentHealth 변수를 인리얼 리플렉션 시스템에 등록하되, Transient 지정자를 사용한다.
	 * 
	 * <사용 이유>
	 * 리플렉션 등록 : 엔진이 이 변수의 타입을 알고 관리하게 한다.
	 * Transient(휘발성) : 이 데이터를 파일(세이브 데이터나 레벨 파일)에 저장하거나 로드하지 말라는 뜻이다.
	 * 체력값처럼 런타임 중에 실시간으로 변하고, 게임을 껐다 켰을 때 굳이 초기값을 파일에서 읽어올 필요가 없는 동적인 데이터에 주로 사용한다.
	 * 
	 * float CurrentHealth = 0.0f;
	 * <분석>
	 * 실제 체력 데이터를 저장할 실수형(float) 변수이며, 초기값은 0.0으로 설정되어 있다.
	 * 
	 * <사용 이유>
	 * 이 Fragment가 엔티티에 부착되었을 때 가질 실제 데이터 값이다. 
	 * Mass 시스템의 Processor들이 이 값을 읽어서 로직을 처리(예: 데미지 계산, 사망 판정 등)하게 된다.
	 */
	UPROPERTY(Transient)
	float CurrentHealth = 0.0f;
};
