#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Timespan -FallbackName=Timespan
#include "Misc/Timespan.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "Kismet/BlueprintFunctionLibrary.h"
#include "QuestObjective.h"
#include "WorkoutOfTheDayLibrary.generated.h"

class UObject;

UCLASS(Blueprintable)
class ROGUECORE_API UWorkoutOfTheDayLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UWorkoutOfTheDayLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static bool TryClaimWorkoutOfTheDayReward(const UObject* WorldContext);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static void ResetWorkoutOfTheDay(const UObject* WorldContext);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static bool IsWorkoutOfTheDayAvailable(const UObject* WorldContext);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static int32 GetWorkoutOfTheDaySeed(const UObject* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FQuestObjective> GetWorkoutOfTheDayObjectives(const int32 Seed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetWorkoutOfTheDayMeritReward();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static FTimespan GetTimeUntilNextWorkoutOfTheDay(const UObject* WorldContext);
    
};

