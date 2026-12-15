#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ETrophyWallTrophyAvailability.h"
#include "GeneratedRunForBiome.h"
#include "TrophyWallUILibrary.generated.h"

class UBiome;
class UIntelObjective;

class UEnemyID;
class UObject;
class UTexture2D;
class UTrophySheet;

UCLASS(Blueprintable)
class ROGUECORE_API UTrophyWallUILibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UTrophyWallUILibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static bool GetTrophyWallHasClaimable(const UObject* WorldContext, const UTrophySheet* InSheet);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool FindBossDisplayInfo(const UEnemyID* InBoss, FText& OutName, UTexture2D*& OutIcon);
    

public:
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static ETrophyWallTrophyAvailability FindTrophyRun(const UObject* WorldContext, const UTrophySheet* InSheet, const UBiome* InBiome, const UEnemyID* InBoss, FGeneratedRunForBiome& OutRun, UIntelObjective*& OutClearanceLevel);
};

