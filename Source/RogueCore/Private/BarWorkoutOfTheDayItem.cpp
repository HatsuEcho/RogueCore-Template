#include "BarWorkoutOfTheDayItem.h"

UBarWorkoutOfTheDayItem::UBarWorkoutOfTheDayItem() {
    this->BuyButton = NULL;
    this->StatusLabel = NULL;
    this->ExerciseBox = NULL;
    this->RewardBox = NULL;
    this->DrinkIconLeft = NULL;
    this->RewardText = FText::FromString(TEXT("奖励"));
    this->RepsFormat = FText::FromString(TEXT("x{Reps}"));
    this->NextWorkoutFormat = FText::FromString(TEXT("NEXT WORKOUT IN {Time}"));
    this->ExerciseIconSize = 64.00f;
    this->RewardIconSize = 32.00f;
    this->RepsFontSize = 28;
    this->RewardFontSize = 20;
}

void UBarWorkoutOfTheDayItem::RefreshWorkout() {
}

void UBarWorkoutOfTheDayItem::OnWorkoutClicked() {
}


