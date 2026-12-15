#include "FloatingIslandsRoomGenerator.h"
#include "ERoomMirroringSupport.h"

UFloatingIslandsRoomGenerator::UFloatingIslandsRoomGenerator() {
    this->CanOnlyBeUsedOnce = true;
    this->MirrorSupport = ERoomMirroringSupport::NotAllowed;
    this->bOpenSpace = true;
    this->FieldRadius = 20000.00f;
    this->RoomCenterZ = -2000.00f;
    this->WallNoiseRange = 200.00f;
    this->MaxTerrainChunks = 12500;
    this->IslandCount = 60;
    this->StartIslandTopZ = -2500.00f;
    this->StartIslandTopRadius = 1500.00f;
    this->PillarChance = 0.35f;
    this->WallClearance = 2000.00f;
    this->MinHeadroom = 5000.00f;
    this->MinDepthBelow = 5000.00f;
    this->MinFloorClearance = 900.00f;
    this->TopNoiseRange = 90.00f;
    this->StemNoiseRange = 220.00f;
    this->PlacementAttemptsPerIsland = 60;
}


