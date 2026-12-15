#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "Kismet/BlueprintFunctionLibrary.h"
#include "EPickaxePartLocation.h"
#include "EVanitySlot.h"
#include "IconCheatLibrary.generated.h"

class UObject;

UCLASS(Blueprintable)
class ROGUECORE_API UIconCheatLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIconCheatLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 Cheat_SetIconShowFlag(UObject* WorldContextObject, const FString& ShowFlagName, bool Enabled);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 Cheat_ExportWeaponSkinIcons(UObject* WorldContextObject, int32 MaxIcons, bool ShowCloseUp, const FString& Folder);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 Cheat_ExportVanityIcons(UObject* WorldContextObject, EVanitySlot Slot, int32 MaxIcons, const FString& Folder);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 Cheat_ExportPickaxePartIcons(UObject* WorldContextObject, EPickaxePartLocation Location, int32 MaxIcons, const FString& Folder);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 Cheat_CancelIconExports(UObject* WorldContextObject);
    
};

