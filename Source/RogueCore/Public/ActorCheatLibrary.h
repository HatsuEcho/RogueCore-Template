#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Rotator -FallbackName=Rotator
#include "Math/Rotator.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Templates/SubclassOf.h"
#include "ActorCheatLibrary.generated.h"

class AActor;
class UObject;

UCLASS(Blueprintable)
class ROGUECORE_API UActorCheatLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UActorCheatLibrary();

    UFUNCTION(BlueprintCallable)
    static bool Cheat_SetProjectileRiders(UObject* Target, TSubclassOf<AActor> RiderClass, int32 MaxAlive);
    
    UFUNCTION(BlueprintCallable)
    static bool Cheat_SetMeshRotationOffset(UObject* Target, FRotator Rotation);
    
};

