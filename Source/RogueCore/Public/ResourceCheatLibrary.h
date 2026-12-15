#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "Kismet/BlueprintFunctionLibrary.h"
#include "EResourceSpawnSource.h"
#include "ResourceCheatLibrary.generated.h"

class UObject;
class UResourceData;

UCLASS(Blueprintable)
class ROGUECORE_API UResourceCheatLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UResourceCheatLibrary();

    UFUNCTION(BlueprintCallable)
    static bool Cheat_SprayResource(UObject* Target, UResourceData* Resource, int32 count, float PerSecond, float Speed, EResourceSpawnSource Source);
    
};

