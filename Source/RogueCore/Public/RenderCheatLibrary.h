#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "Kismet/BlueprintFunctionLibrary.h"
#include "RenderCheatLibrary.generated.h"

class AActor;
class USceneCaptureComponent;

UCLASS(Blueprintable)
class ROGUECORE_API URenderCheatLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    URenderCheatLibrary();

    UFUNCTION(BlueprintCallable)
    static int32 Cheat_SetViewLightingChannel(const AActor* Actor, const int32 Channel, const bool Enabled);
    
    UFUNCTION(BlueprintCallable)
    static bool Cheat_SetCaptureShowFlag(const USceneCaptureComponent* Capture, const FString& ShowFlagName, const bool Enabled);
    
};

