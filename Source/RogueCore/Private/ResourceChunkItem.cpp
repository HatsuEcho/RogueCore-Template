#include "ResourceChunkItem.h"

FResourceChunkItem::FResourceChunkItem() {
    this->ChunkData = NULL;
    this->Amount = 0.00f;
    this->LaunchSerial = 0;
    this->bAtRest = false;
    this->CollectedBy = NULL;
}

