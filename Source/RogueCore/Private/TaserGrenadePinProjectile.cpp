#include "TaserGrenadePinProjectile.h"
#include "EOnProjectileImpactBehaviourEnum.h"

ATaserGrenadePinProjectile::ATaserGrenadePinProjectile(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->EOnImpactBehaviour = EOnProjectileImpactBehaviourEnum::CallOnConfirmed;
    this->StuckPinClass = NULL;
    this->Group = NULL;
}


