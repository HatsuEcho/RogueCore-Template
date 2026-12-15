#pragma once
#include "CoreMinimal.h"
#include "Reward.h"
#include "CosmeticTokenReward.generated.h"

class UObject;
class UResourceData;

UCLASS(Blueprintable, EditInlineNew)
class ROGUECORE_API UCosmeticTokenReward : public UReward {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Amount;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UResourceData* PaidResource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 PaidAmount;
    
public:
    UCosmeticTokenReward();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    void GetPaidAward(const UObject* WorldContext, UResourceData*& OutResource, int32& OutAmount) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    void GetAward(const UObject* WorldContext, UResourceData*& OutResource, int32& OutAmount) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetAmount() const;
    
};

