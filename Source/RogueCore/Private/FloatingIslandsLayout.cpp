#include "FloatingIslandsLayout.h"

FFloatingIslandsLayout::FFloatingIslandsLayout() {
    this->FarthestIslandIndex = 0;
    this->RoomHalfLength = 0.00f;
    this->RoomHorizontalRadius = 0.00f;
    this->RoomVerticalRadius = 0.00f;
    this->bOpenSpace = false;
    this->EstimatedTerrainChunks = 0;
}

