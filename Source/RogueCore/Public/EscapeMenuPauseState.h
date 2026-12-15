#pragma once
#include "CoreMinimal.h"
#include "EscapeMenuPauseState.generated.h"

USTRUCT(BlueprintType)
struct ROGUECORE_API FEscapeMenuPauseState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsPauseAvailable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PlayersInMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PlayersInGame;
    
    FEscapeMenuPauseState();
};

