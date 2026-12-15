#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "Kismet/BlueprintFunctionLibrary.h"
#include "SoundRoutingAuditLibrary.generated.h"

class UObject;

UCLASS(Blueprintable)
class ROGUECORE_API USoundRoutingAuditLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    USoundRoutingAuditLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static FString Cheat_StopSoundRoutingAudit(UObject* WorldContext, const FString& RequiredPrefix);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static bool Cheat_StartSoundRoutingAudit(UObject* WorldContext);
    
};

