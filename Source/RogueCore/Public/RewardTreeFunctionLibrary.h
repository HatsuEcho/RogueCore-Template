#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "RewardTreeFunctionLibrary.generated.h"

class URewardTree;

class URewardTree;

class URewardTree;

class URewardTree;

class AFSDPlayerController;
class UObject;

UCLASS(Blueprintable)
class ROGUECORE_API URewardTreeFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    URewardTreeFunctionLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void UnlockAllTreeNodes(UObject* WorldContextObject, URewardTree* RewardTree, AFSDPlayerController* Player);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static bool IsNodeUnlocked(UObject* WorldContext, URewardTree* RewardTree, int32 RewardTreeNodeID);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static bool IsNodeBought(UObject* WorldContext, URewardTree* RewardTree, int32 RewardTreeNodeID);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static bool IsNodeBehindLock(UObject* WorldContext, URewardTree* RewardTree, int32 RewardTreeNodeID);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="InWorldContextObject"))
    static bool IsLockUnlocked(UObject* InWorldContextObject, int32 InLockIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="InWorldContextObject"))
    static int32 GetNumberOfNodesBought(const UObject* InWorldContextObject, URewardTree* RewardTree);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="InWorldContextObject"))
    static void EnhancementTreeUnlockLock(UObject* InWorldContextObject, int32 InLockIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool BuyTreeNode(UObject* WorldContextObject, URewardTree* RewardTree, int32 RewardTreeNodeID);
    
};

