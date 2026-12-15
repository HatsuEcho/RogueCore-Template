#include "ActorCheatLibrary.h"
#include "Templates/SubclassOf.h"

UActorCheatLibrary::UActorCheatLibrary() {
}

bool UActorCheatLibrary::Cheat_SetProjectileRiders(UObject* Target, TSubclassOf<AActor> RiderClass, int32 MaxAlive) {
    return false;
}

bool UActorCheatLibrary::Cheat_SetMeshRotationOffset(UObject* Target, FRotator Rotation) {
    return false;
}


