#pragma once

#include "CoreMinimal.h"
#include "Spatial/SparseDynamicOctree3.h"
#include "Subsystems/WorldSubsystem.h"
#include "UCollisionSubSystem.generated.h"

/*
 * class MASSCOLLISION_API_UCollisionSubSystem : public UWorldSubSystem
 * <분석>
 * UWorldSubSystem을 상속받는 UCollisionSubSystem을 정의한다.
 * 
 * <사용 이유>
 * UWorldSubSystem은 원드(Level)가 생성될 때 자동으로 생성되고, 월드가 파괴될 때 같이 사라지는 싱글톤 성격의 객체이다.
 * Mass 시스템의 여러 Processor들이 공통으로 접근해야 하는 중앙 관리자가 필요할 때 가장 적합한 형태이다.
 */
UCLASS()
class MASS_ENTITY_PRACTICE_API UUCollisionSubSystem : public UWorldSubsystem
{
	GENERATED_BODY()
	
public:
	// 특정 엔티티(FMassEntityHandle)를 대상으로 충돌 정보를 조회
	bool HasCollision(const FMassEntityHandle& EntityHandle);
	
	// 추가
	void AddCollision(
		const FMassEntityHandle& EntityHandle, 
		const FBoxSphereBounds& Bounds,
		int32 CollisionLayerIndex);
	
	// 업데이트
	void UpdateCollision(
		const FMassEntityHandle& EntityHandle,
		const FBoxSphereBounds& Bounds);
	
	// 삭제
	void RemoveCollision(const FMassEntityHandle& EntityHandle);
	
private:
	/* 
	 * UE_MT_DECLARE_RW_ACCESS_DETECTOR(OctreeAccessDetector);
	 * <분석>
	 * 멀티스레드 환경에서 읽기/쓰기 접근을 감지하는 보안 장치를 선언한다.
	 * 
	 * <사용 이유>
	 * Mass 시스템은 병렬 처리를 적극적으로 사용한다.
	 * 여러 Processor가 동시에 이 SubSystem의 옥트리에 접근할 때 데이터가 깨지지 않도록 스레드 세이프(Thread-Safe) 여부를 감지하기 위한 언리얼 도구이다.
	 */
	UE_MT_DECLARE_RW_ACCESS_DETECTOR(OctreeAccessDetector);
	
	/* 
	 * UE::Geometry::FSparseDynamicOctree3 CollisionOctree;
	 * <분석>
	 * 실제 충돌 데이터를 저장하는 공간 분할 알고리즘인 "옥트리(Octree)"구조체이다.
	 * 
	 * <사용 이유>
	 * 수만 개의 엔티티 사이에서 충돌을 체크하려면 모든 엔티티를 전수조사할 수 없다. 
	 * 옥트리를 사용하면 특정 구역에 있는 엔티티들만 빠르게 추려낼 수 있어 성능이 극대화된다.
	 */
	UE::Geometry::FSparseDynamicOctree3 CollisionOctree;
};
