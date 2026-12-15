#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
#include "Math/Vector.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "Kismet/BlueprintFunctionLibrary.h"
#include "EnemyLaunchLibrary.generated.h"

class APawn;
class UFakeMoverSettings;

UCLASS(Blueprintable)
class ROGUECORE_API UEnemyLaunchLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UEnemyLaunchLibrary();

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    static void LaunchEnemyAwayFrom(APawn* Enemy, const FVector AwayFrom, const float HorizontalSpeed, const float VerticalSpeed, UFakeMoverSettings* MoveSettings);
    
};

