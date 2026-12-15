#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "ClaimableRewardEntry.h"
#include "AscensionRewardsLibrary.generated.h"

class UPlayerCharacterID;

class APlayerController;
class UObject;

UCLASS(Blueprintable)
class ROGUECORE_API UAscensionRewardsLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UAscensionRewardsLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static bool HasPendingAscensionRewards(UObject* WorldContext, UPlayerCharacterID* OptionalID);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static bool ClaimAscensionRewards(UObject* WorldContext, APlayerController* PlayerController, TArray<FClaimableRewardEntry>& OutRewards, bool& OutFirstAscension);
    
};

