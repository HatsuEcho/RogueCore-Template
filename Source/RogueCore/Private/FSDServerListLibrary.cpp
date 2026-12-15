#include "FSDServerListLibrary.h"

UFSDServerListLibrary::UFSDServerListLibrary() {
}

void UFSDServerListLibrary::SortLobbies(const UObject* WorldContext, const TArray<FServerListLobby>& Lobbies, const TArray<FServerListLobbyStatus>& LobbiesStatus, const EFSDServerListLobbySortOrder SortOrder, const bool Reverse, const bool KeepFriendsFirst, const bool KeepJoinableFirst, TArray<FServerListLobby>& SortedLobbies, TArray<FServerListLobbyStatus>& SortedLobbiesStatus) {
}

void UFSDServerListLibrary::ResetSaveGameRejoinId(const UObject* WorldContext) {
}

void UFSDServerListLibrary::RemoveRejoinLobby(TArray<FServerListLobby>& Lobbies, TArray<FServerListLobbyStatus>& LobbiesStatus) {
}

FFSDBlueprintSessionResult UFSDServerListLibrary::CreateSearchSessionFromLobby(const FServerListLobby& Lobby) {
    return FFSDBlueprintSessionResult{};
}

ERunMode UFSDServerListLibrary::ConvertServerFilterRunModeToRunMode(const EServerListFilterRunMode Filter) {
    return ERunMode::None;
}

FServerListLobbyStatus UFSDServerListLibrary::ComputeLobbyStatus(const UObject* WorldContext, const FServerListLobby& Lobby) {
    return FServerListLobbyStatus{};
}

TArray<FServerListLobbyStatus> UFSDServerListLibrary::ComputeLobbiesStatus(const UObject* WorldContext, const TArray<FServerListLobby>& Lobbies) {
    return TArray<FServerListLobbyStatus>();
}



void UFSDServerListLibrary::ResetRejoinRunIdUnlessContinuing(const UObject* WorldContext) {
}

ERunDifficulty UFSDServerListLibrary::ConvertServerFilterRunDifficultyToRunDifficulty(const EServerListFilterRunDifficulty Filter) {
    return ERunDifficulty::None;
}


FFSDServerListFilter UFSDServerListLibrary::RemoveFilterExceptPreferences(const FFSDServerListFilter& Filter) {
    return FFSDServerListFilter{};
}

bool UFSDServerListLibrary::HasFiltersExceptPreferences(const FFSDServerListFilter& Filter) {
    return false;
}

FFSDServerListFilterPreferences UFSDServerListLibrary::GetFilterPreferences(const FFSDServerListFilter& Filter) {
    return FFSDServerListFilterPreferences{};
}

FFSDServerListFilter UFSDServerListLibrary::ApplyFilterPreferences(const FFSDServerListFilter& Filter, const FFSDServerListFilterPreferences& Preferences) {
    return FFSDServerListFilter{};
}
