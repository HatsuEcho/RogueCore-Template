#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "UObject/Object.h"
#include "IconExportCollector.generated.h"

class UTextureRenderTarget2D;

UCLASS(Blueprintable)
class ROGUECORE_API UIconExportCollector : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UObject*> Items;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UTextureRenderTarget2D*> Icons;
    
public:
    UIconExportCollector();

    UFUNCTION(BlueprintCallable)
    void HandleIconReady(int32 Index);
    
};

