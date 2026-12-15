#include "AnimNotifyState_DuckOwnerAudio.h"

UAnimNotifyState_DuckOwnerAudio::UAnimNotifyState_DuckOwnerAudio() {
    this->ComponentNames.AddDefaulted(1);
    this->DuckVolume = 0.10f;
    this->FadeDownTime = 0.10f;
    this->FadeUpTime = 0.30f;
}


