#include "MasterySubsystem.h"

UMasterySubsystem::UMasterySubsystem() {
}

FTimespan UMasterySubsystem::TimeToNewDeployment() {
    return FTimespan{};
}

void UMasterySubsystem::RerollDeployment(int32 Index) {
}

void UMasterySubsystem::OnSaveGameLoaded(UFSDSaveGame* InSaveGame) {
}

void UMasterySubsystem::OnResourceAmountChanged(const UResourceData* Resource, float previousAmount, float newAmount) {
}

void UMasterySubsystem::OnDeploymentStatChanged(UObject* WorldContext, UMissionStat* Stat, float Value, float change) {
}

bool UMasterySubsystem::IsDeploymentClaimable(const FDeploymentInfo& InDeploymentInfo) const {
    return false;
}

void UMasterySubsystem::InitializeDeployments() {
}

int32 UMasterySubsystem::GetNumberOfUnlockedDeploymentSlots(const UObject* InWorldContext) {
    return 0;
}

TArray<FDeploymentInfo> UMasterySubsystem::GetAndAddNewActiveDeployments(bool canGenerateNewDeployment) {
    return TArray<FDeploymentInfo>();
}

UResourceData* UMasterySubsystem::GetActiveCosmeticToken() const {
    return NULL;
}

URewardTree* UMasterySubsystem::GetActiveCosmeticSheet() const {
    return NULL;
}

void UMasterySubsystem::ClaimDeployment(const FDeploymentInfo& InDeploymentInfo) {
}

bool UMasterySubsystem::CanRerollDeployment() const {
    return false;
}

void UMasterySubsystem::BuyDeploymentSlot(const UObject* InWorldContext) {
}

bool UMasterySubsystem::AllCosmeticTokensRewardedForSheet() const {
    return false;
}



URewardTree* UMasterySubsystem::TakeCosmeticSheetToAnnounce() {
    return NULL;
}

bool UMasterySubsystem::SetActiveCosmeticSheet(const URewardTree* InCosmeticSheet) {
    return false;
}

bool UMasterySubsystem::IsCosmeticSheetUnlocked(const URewardTree* CosmeticSheet) const {
    return false;
}

bool UMasterySubsystem::HasEarnedAllScripForSheet(const URewardTree* InCosmeticSheet) const {
    return false;
}

void UMasterySubsystem::GetCosmeticTokenAward(int32 InAmount, UResourceData*& OutResource, int32& OutAmount) const {
}

int32 UMasterySubsystem::GetCosmeticSheetUnlockRank(const URewardTree* CosmeticSheet) {
    return 0;
}

URewardTree* UMasterySubsystem::GetCosmeticSheetToReward() const {
    return NULL;
}

int32 UMasterySubsystem::GetCosmeticSheetTokensSpent(const URewardTree* InCosmeticSheet) const {
    return 0;
}

int32 UMasterySubsystem::GetCosmeticSheetTokensEarned(const URewardTree* InCosmeticSheet) const {
    return 0;
}

TArray<URewardTree*> UMasterySubsystem::GetCosmeticSheets() {
    return TArray<URewardTree*>();
}

int32 UMasterySubsystem::AwardCosmeticTokens(int32 InAmount) {
    return 0;
}
