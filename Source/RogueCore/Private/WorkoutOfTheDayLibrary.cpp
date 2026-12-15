#include "WorkoutOfTheDayLibrary.h"

UWorkoutOfTheDayLibrary::UWorkoutOfTheDayLibrary() {
}

bool UWorkoutOfTheDayLibrary::TryClaimWorkoutOfTheDayReward(const UObject* WorldContext) {
    return false;
}

void UWorkoutOfTheDayLibrary::ResetWorkoutOfTheDay(const UObject* WorldContext) {
}

bool UWorkoutOfTheDayLibrary::IsWorkoutOfTheDayAvailable(const UObject* WorldContext) {
    return false;
}

int32 UWorkoutOfTheDayLibrary::GetWorkoutOfTheDaySeed(const UObject* WorldContext) {
    return 0;
}

TArray<FQuestObjective> UWorkoutOfTheDayLibrary::GetWorkoutOfTheDayObjectives(const int32 Seed) {
    return TArray<FQuestObjective>();
}

int32 UWorkoutOfTheDayLibrary::GetWorkoutOfTheDayMeritReward() {
    return 0;
}

FTimespan UWorkoutOfTheDayLibrary::GetTimeUntilNextWorkoutOfTheDay(const UObject* WorldContext) {
    return FTimespan{};
}


