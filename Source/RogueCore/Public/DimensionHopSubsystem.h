#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=WorldSubsystem -FallbackName=WorldSubsystem
#include "Subsystems/WorldSubsystem.h"
#include "DimensionHopSubsystem.generated.h"

UCLASS(Blueprintable)
class ROGUECORE_API UDimensionHopSubsystem : public UWorldSubsystem {
    GENERATED_BODY()
public:
    UDimensionHopSubsystem();

    UFUNCTION(BlueprintCallable)
    void Cheat_OpenRift();
    
    UFUNCTION(BlueprintCallable)
    void Cheat_HopNow();
    
    UFUNCTION(BlueprintCallable)
    void Cheat_CloseRift();
    
};

