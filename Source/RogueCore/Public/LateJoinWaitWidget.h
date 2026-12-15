#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=UserWidget -FallbackName=UserWidget
#include "Blueprint/UserWidget.h"
#include "Templates/SubclassOf.h"
#include "LateJoinWaitWidget.generated.h"

class UYesNoPromptWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class ROGUECORE_API ULateJoinWaitWidget : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UYesNoPromptWidget> LeavePromptClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText LeavePromptTitle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText LeavePromptMessage;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UYesNoPromptWidget* LeavePrompt;
    
public:
    ULateJoinWaitWidget();

private:
    UFUNCTION(BlueprintCallable)
    void OnLeavePromptAnswered(const bool Yes);
    
};

