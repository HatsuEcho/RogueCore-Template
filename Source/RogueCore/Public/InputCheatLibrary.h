#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "Kismet/BlueprintFunctionLibrary.h"
#include "InputCheatLibrary.generated.h"

class UObject;

UCLASS(Blueprintable)
class ROGUECORE_API UInputCheatLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UInputCheatLibrary();

    UFUNCTION(BlueprintCallable)
    static int32 Cheat_SetInputActionHeld(UObject* Target, FName ActionName, bool bHeld);
    
};

