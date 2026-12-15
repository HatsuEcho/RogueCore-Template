#pragma once
#include "CoreMinimal.h"
#include "Projectile.h"
#include "Templates/SubclassOf.h"
#include "TaserGrenadePinProjectile.generated.h"

class ATaserGrenadePin;
class UTaserGrenadePinGroup;

UCLASS(Abstract, Blueprintable)
class ROGUECORE_API ATaserGrenadePinProjectile : public AProjectile {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ATaserGrenadePin> StuckPinClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTaserGrenadePinGroup* Group;
    
public:
    ATaserGrenadePinProjectile(const FObjectInitializer& ObjectInitializer);

};

