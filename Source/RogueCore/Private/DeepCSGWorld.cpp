#include "DeepCSGWorld.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ArrowComponent -FallbackName=ArrowComponent
#include "Components/ArrowComponent.h"
#include "AsyncPathRequests.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

ADeepCSGWorld::ADeepCSGWorld(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UArrowComponent>(TEXT("FakeMoeventBase"));
    this->DebugCarveInsideTerrainMaterial = NULL;
    this->DebugCarveOutsizeTerrainMaterial = NULL;
    this->DebugCarveEdgeTerrainMaterial = NULL;
    this->MOMTerrrainMaterial = NULL;
    this->NitraTerrrainMaterial = NULL;
    this->EmptyTerrainMaterial = NULL;
    this->DefaultBurntTerrainMaterial = NULL;
    this->DefaultHardRockMaterial = NULL;
    this->DefaultBedRockMaterial = NULL;
    this->GoldTerrainType = NULL;
    this->MOMTerrainType = NULL;
    this->RockTerrainType = NULL;
    this->CrystalTerrainType = NULL;
    this->EmptyTerrainType = NULL;
    this->DirtTerrainType = NULL;
    this->DefaultBurntTerrainType = NULL;
    this->TerrainMaterials = NULL;
    this->DefaultScannerMaterial = NULL;
    this->DefaultConstructionScannerMaterial = NULL;
    this->TestLevelCarver = NULL;
    this->DebrisActorInstance = NULL;
    this->DebrisActorIndex = 0;
    this->ProceduralSetup = NULL;
    this->AsyncPathRequests = CreateDefaultSubobject<UAsyncPathRequests>(TEXT("AsyncPathRequests"));
}

void ADeepCSGWorld::WaitForRuntimeCarve(ADeepCSGWorld* CSGWorld, const FLatentActionInfo LatentInfo) {
}

void ADeepCSGWorld::UnRegisterScannerComponent(UPrimitiveComponent* Component) {
}

void ADeepCSGWorld::TerrainOp_SpawnDebris_Implementation(const FTerrainSpawnDebrisOperationData& Data) {
}

void ADeepCSGWorld::TerrainOp_RemoveFloating_Implementation(const FRemoveFloatingIslandOperationData& Data) {
}

void ADeepCSGWorld::TerrainOp_PickAxe_Implementation(const FPickaxeDigOperationData& Data) {
}

void ADeepCSGWorld::TerrainOp_Melt_Implementation(const FMeltOperationData& Data) {
}

void ADeepCSGWorld::TerrainOp_Explode_Implementation(const FGrenadeExplodeOperationData& Data) {
}

void ADeepCSGWorld::TerrainOp_Drill_Implementation(const FDrillOperationData& Data) {
}

void ADeepCSGWorld::TerrainOp_CarveSTLMesh_Implementation(const FCarveWithSTLMeshOperationData& Data) {
}

void ADeepCSGWorld::TerrainOp_CarveSplineSegment_Implementation(const FSplineSegmentCarveOperationData& Data) {
}

void ADeepCSGWorld::TerrainOp_CarveCSG_Implementation(const FCSGBuildOperationData& Data) {
}

void ADeepCSGWorld::TerrainOp_CarveCollider_Implementation(const FCarveWithColliderOperationData& Data) {
}

void ADeepCSGWorld::TerrainMaterialDataLoaded() {
}

void ADeepCSGWorld::SpawnDebris(UDebrisMesh* Debris, const FVector& Pos, float Radius) {
}

void ADeepCSGWorld::SetVisibleToScanner(const FVector& Center, const FVector& Range) {
}

void ADeepCSGWorld::SetRockMaterialForTest(UTerrainMaterial* Material) {
}

void ADeepCSGWorld::SelectDebrisSettings() {
}

void ADeepCSGWorld::ResetEntireWorld() {
}

void ADeepCSGWorld::RemoveDebrisInstance_TerrainOp2_Implementation(int32 instance, int32 Component) {
}

void ADeepCSGWorld::RemoveDebrisInSphere(const FVector& position, float Radius, bool onlyFragile, bool alsoDurable, ESpecialDebrisType onlyType) {
}

void ADeepCSGWorld::RegisterScannerComponent(UPrimitiveComponent* Component, bool UseFogOfWar) {
}

bool ADeepCSGWorld::Raycast(FVector Start, FVector Direction, float MaxDistance, FCSGRaycastHitInfo& HitInfo, ELandscapeCellFilter Filter) const {
    return false;
}

void ADeepCSGWorld::OnRep_ShowAlwaysScannerComponents() {
}

bool ADeepCSGWorld::Linecast(FVector Start, FVector End, FCSGRaycastHitInfo& HitInfo, ELandscapeCellFilter Filter) const {
    return false;
}

bool ADeepCSGWorld::IsPositionVisibleToScanner(const FVector& Pos) const {
    return false;
}

bool ADeepCSGWorld::IsPointInsideTerrain(const FVector& Pos) const {
    return false;
}

bool ADeepCSGWorld::IsComponentRegisteredWithScanner(UPrimitiveComponent* Component) {
    return false;
}

bool ADeepCSGWorld::InitialGenerationDone() const {
    return false;
}

bool ADeepCSGWorld::HasUnfinishedRuntimeOperations() const {
    return false;
}

int32 ADeepCSGWorld::GetTerrainHash() {
    return 0;
}

int32 ADeepCSGWorld::GetShadowQuality() {
    return 0;
}

FFSDTerrainGenerationStats ADeepCSGWorld::GetGenerationStats(bool detailed) {
    return FFSDTerrainGenerationStats{};
}

ADebrisDataActor* ADeepCSGWorld::GetDebrisDataActor() const {
    return NULL;
}

void ADeepCSGWorld::GetAllTerrainActorsAroundPoint(const FVector& Center, const FVector& Range, TArray<AActor*>& TerrainActors) {
}

void ADeepCSGWorld::GenerateAllMeshes() {
}

void ADeepCSGWorld::FinishGeneration_Blocking() {
}

float ADeepCSGWorld::FindTotalVolumeOfMaterialInWorld(UTerrainMaterial* Material) {
    return 0.0f;
}

void ADeepCSGWorld::CarveWithSTLMeshUsingTransform_Wait(UObject* WorldContext, ADeepCSGWorld* CSGWorld, USTLMeshCarver* MeshCarver, UTerrainMaterial* Material, ECarveFilterType CarveFilter, const FTransform& Transform, EPreciousMaterialOptions Precious, FLatentActionInfo LatentInfo) {
}

void ADeepCSGWorld::CarveWithSTLMeshUsingTransform(UObject* WorldContext, USTLMeshCarver* MeshCarver, UTerrainMaterial* Material, ECarveFilterType CarveFilter, const FTransform& Transform, EPreciousMaterialOptions Precious) {
}

void ADeepCSGWorld::CarveWithSTLMesh_Wait(UObject* WorldContext, ADeepCSGWorld* CSGWorld, USTLMeshCarver* MeshCarver, UTerrainMaterial* Material, ECarveFilterType CarveFilter, FVector Pos, FQuat Orientation, FVector Scale, EPreciousMaterialOptions Precious, FLatentActionInfo LatentInfo) {
}

void ADeepCSGWorld::CarveWithSTLMesh(UObject* WorldContext, USTLMeshCarver* MeshCarver, UTerrainMaterial* Material, ECarveFilterType CarveFilter, FVector Pos, FQuat Orientation, FVector Scale, EPreciousMaterialOptions Precious) {
}

void ADeepCSGWorld::CarveWithStaticMeshUsingTransform_Wait(UObject* WorldContext, ADeepCSGWorld* CSGWorld, UStaticMeshCarver* MeshCarver, UTerrainMaterial* Material, ECarveFilterType CarveFilter, const FTransform& Transform, EPreciousMaterialOptions Precious, FLatentActionInfo LatentInfo) {
}

void ADeepCSGWorld::CarveWithStaticMeshUsingTransform(UObject* WorldContext, UStaticMeshCarver* MeshCarver, UTerrainMaterial* Material, ECarveFilterType CarveFilter, const FTransform& Transform, EPreciousMaterialOptions Precious) {
}

void ADeepCSGWorld::CarveWithStaticMesh(UObject* WorldContext, UStaticMeshCarver* MeshCarver, UTerrainMaterial* Material, ECarveFilterType CarveFilter, FVector Pos, FQuat Orientation, FVector Scale, EPreciousMaterialOptions Precious) {
}

void ADeepCSGWorld::CarveWithSplineSegments(UObject* WorldContext, const TArray<FCarveSplineSegment>& Segments, UTerrainMaterial* Material, float Noise, ECarveFilterType CarveFilter, EPreciousMaterialOptions Precious) {
}

void ADeepCSGWorld::CarveWithSplineSegment(UObject* WorldContext, const FVector& SplineStart, const FVector& SplineStartTangent, const FVector& SplineEnd, const FVector& SplineEndTangent, float Radius, float Noise, UTerrainMaterial* Material, ECarveFilterType CarveFilter, EPreciousMaterialOptions Precious) {
}

void ADeepCSGWorld::CarveWithMeshUsingTransform_Wait(UObject* WorldContext, ADeepCSGWorld* CSGWorld, UStaticMesh* StaticMesh, UTerrainMaterial* Material, ECarveFilterType CarveFilter, const FTransform& Transform, float ExpensiveNoise, EPreciousMaterialOptions Precious, FLatentActionInfo LatentInfo) {
}

void ADeepCSGWorld::CarveWithMeshUsingTransform(UObject* WorldContext, UStaticMesh* StaticMesh, UTerrainMaterial* Material, ECarveFilterType CarveFilter, const FTransform& Transform, float ExpensiveNoise, EPreciousMaterialOptions Precious, CarveOptionsCellSize CarverSize, bool anchorCenterPosition) {
}

void ADeepCSGWorld::CarveWithMesh_Wait(UObject* WorldContext, ADeepCSGWorld* CSGWorld, UStaticMesh* StaticMesh, UTerrainMaterial* Material, ECarveFilterType CarveFilter, FVector Pos, FQuat Orientation, FVector Scale, FLatentActionInfo LatentInfo) {
}

void ADeepCSGWorld::CarveWithMesh(UObject* WorldContext, UStaticMesh* StaticMesh, UTerrainMaterial* Material, ECarveFilterType CarveFilter, FVector Pos, FQuat Orientation, FVector Scale, EPreciousMaterialOptions Precious) {
}

void ADeepCSGWorld::CarveWithCSGBuild(UObject* WorldContext, TSubclassOf<ACSGBuilder> CSGModel, const FTransform& Transform) {
}

float ADeepCSGWorld::CalcApproximateTerrainDensity(FVector Pos, float Radius) {
    return 0.0f;
}

UTerrainMaterial* ADeepCSGWorld::BPGetTerrainMaterial(int32 Handle) const {
    return NULL;
}

void ADeepCSGWorld::BaseLayerCommitFinal(bool blocking) {
}

void ADeepCSGWorld::BaseLayerCommit(bool blocking, bool scheduleTesselation) {
}

void ADeepCSGWorld::AttachActorToTerrain(AActor* Actor, FVector Pos) {
}

void ADeepCSGWorld::ApplyBaseDebrisCarvers(const TArray<UDebrisBase*>& Carvers) {
}

void ADeepCSGWorld::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ADeepCSGWorld, ShowAlwaysScannerComponents);
    DOREPLIFETIME(ADeepCSGWorld, FogOfWarScannerComponents);
}



void ADeepCSGWorld::UnRegisterLocalScannerComponent(UPrimitiveComponent* Component) {
}

void ADeepCSGWorld::RegisterLocalScannerComponent(UPrimitiveComponent* Component, const bool UseFogOfWar) {
}

