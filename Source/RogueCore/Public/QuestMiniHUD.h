#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "QuestObjective.h"
#include "QuestMiniHUD.generated.h"

class UTextBlock;

class UGymExerciseType;
class UTexture2D;

UCLASS(Blueprintable, EditInlineNew)
class ROGUECORE_API UQuestMiniHUD : public UUserWidget {
    GENERATED_BODY()
public:
    UQuestMiniHUD();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateObjective(UGymExerciseType* Objective, int32 CurrentSet);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateCalories(int32 Calories);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetObjective(const TArray<FQuestObjective>& Objectives, UTexture2D* DrinkIcon, bool Quest);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetCalorieGoal(int32 Calories);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveQuest();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveDrink();
    

public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* QuestTitleLabel;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* QuestCompletedLabel;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText WorkoutOfTheDayTitle;
};

