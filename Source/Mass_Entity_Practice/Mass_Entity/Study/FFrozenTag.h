#pragma once
#include "MassEntityElementTypes.h"

/*
 * struct FFrozenTag : public FMassTag
 * <분석>
 * FMassTag를 상속받아 FFrozenTag라는 새로운 태그를 정의한다.
 * <사용 이유>
 * "FMassTag"를 상속받는 순간, 이 구조체는 데이터를 저장하는 용도가 아니라 "이 엔티티가 어떤 상태인가?"를 나타내는 표식(Mark) 역할을 하게 된다.
 */
USTRUCT()
struct FFrozenTag : public FMassTag
{
	GENERATED_BODY()
};

/*
 * Mass Tag (태그)란?
 * 태그는 "데이터가 없는 Fragment"이다. 엔티티가 특정 상태에 있는지, 혹은 특정 그룹에 속하는지를 아주 가볍게 표시하기 위해 사용한다.
 * 
 * 이렇게 사용하는 이유?
 * 1. 상태 표시 (State Marking) : 예를 들어, 좀비 엔티티가 얼음 마법에 걸려 얼어붙었다면 FFrozenTag를 엔티티에 추가한다.
 * 반대로 얼음이 녹으면 이 태그를 제거한다. 변수를 일일이 체크( if(bIsFrozen) )하는 것보다 시스템적으로 훨씬 빠르다.
 * 
 * 2. 프로세서 필터링 (Filtering) : Mass Processor는 "어떤 엔티티들을 처리할지" 결정할 때 태그를 적극적으로 사용한다.
 * 예로 들면, "이동 프로세서(Movement Processor)"는 로직을 실행할 때 "이동 데이터는 있지만 FFrozenTag는 없는 엔티티들만 골라서 처리해라"라고 필터를 걸 수 있다.
 * 
 * 3.메모리와 성능 최적화 : 태그는 내부에 변수가 없기 때문에 메모리 공간을 차지하지 않는다. (구조체의 크기가 0에 가깝다)
 * 태그를 추가하거나 제거하는 것만으로도 엔티티의 "청크(Chunk)" 위치가 바뀌어, 로직 처리 대상에서 즉시 제외되거나 포함될 수 있다.
 * 이는 수만 개의 객체를 다룰 때 if문을 수만 번 돌리는 것보다 수백 배 효율적이다.
 */