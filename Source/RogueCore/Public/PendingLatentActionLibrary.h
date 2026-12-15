#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "Kismet/BlueprintFunctionLibrary.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=LatentActionInfo -FallbackName=LatentActionInfo
#include "PendingLatentActionLibrary.generated.h"

class UObject;

UCLASS(Blueprintable)
class ROGUECORE_API UPendingLatentActionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UPendingLatentActionLibrary();

    UFUNCTION(BlueprintCallable, meta=(Latent, LatentInfo="LatentInfo", WorldContext="WorldContextObject"))
    static void WaitOneFrame(UObject* WorldContextObject, FLatentActionInfo LatentInfo);
    

public:
    UFUNCTION(BlueprintCallable, meta=(Latent, LatentInfo="LatentInfo", WorldContext="WorldContext"))
    static void RetriggerableDelayWithLevelTimePause(const UObject* WorldContext, const float Duration, const FLatentActionInfo LatentInfo);

    UFUNCTION(BlueprintCallable, meta=(Latent, LatentInfo="LatentInfo", WorldContext="WorldContext"))
    static void DelayWithLevelTimePause(const UObject* WorldContext, const float Duration, const FLatentActionInfo LatentInfo);
};

