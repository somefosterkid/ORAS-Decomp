#include "Unk_Vec3Stepper.h"

//! DllBattle:0x000D7814 _ZN15Unk_Vec3StepperD0Ev
//! DllBattle:0x000D787C _ZN15Unk_Vec3StepperD2Ev
Unk_Vec3Stepper::~Unk_Vec3Stepper() {
    delete m_trackX;
    delete m_trackY;
    delete m_trackZ;
}
