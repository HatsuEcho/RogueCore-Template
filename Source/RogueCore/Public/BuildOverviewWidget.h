#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=UserWidget -FallbackName=UserWidget
#include "Blueprint/UserWidget.h"
#include "BXEPlayerData.h"
#include "BuildOverviewWidget.generated.h"

class AFSDPlayerState;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class ROGUECORE_API UBuildOverviewWidget : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ActionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PopInDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PopInStartScale;
    
public:
    UBuildOverviewWidget();

private:
    UFUNCTION(BlueprintCallable)
    void OnPlayerDataChanged(const FBXEPlayerData& OldData, const AFSDPlayerState* ChangedPlayerState);
    
    UFUNCTION(BlueprintCallable)
    void OnHUDVisibilityChanged(const bool HUDVisible);
    
    UFUNCTION(BlueprintCallable)
    void OnActionReleased();
    
    UFUNCTION(BlueprintCallable)
    void OnActionPressed();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void NotifyShown(const FText& StatsText);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void NotifyBuildChanged(const int32 PlayerId);
    
};

