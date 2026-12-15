#include "BrokenCableSegment.h"
#include "Net/UnrealNetwork.h"

ABrokenCableSegment::ABrokenCableSegment(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->Fixed = false;
    this->Objective = NULL;
}

void ABrokenCableSegment::OnRepFixed() {
}


bool ABrokenCableSegment::IsFixed() const {
    return false;
}

void ABrokenCableSegment::Fix() {
}

void ABrokenCableSegment::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ABrokenCableSegment, Fixed);
}


