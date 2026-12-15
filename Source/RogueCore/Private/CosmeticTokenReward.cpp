#include "CosmeticTokenReward.h"

UCosmeticTokenReward::UCosmeticTokenReward() {
    this->Amount = 1;
    this->PaidResource = NULL;
    this->PaidAmount = 0;
}

void UCosmeticTokenReward::GetPaidAward(const UObject* WorldContext, UResourceData*& OutResource, int32& OutAmount) const {
}

void UCosmeticTokenReward::GetAward(const UObject* WorldContext, UResourceData*& OutResource, int32& OutAmount) const {
}

int32 UCosmeticTokenReward::GetAmount() const {
    return 0;
}


