#include "Unk_Vec3StepperG.h"

//! DllBattle:0x000D7814 _ZN16Unk_Vec3StepperGD0Ev
//! DllBattle:0x000D787C _ZN16Unk_Vec3StepperGD2Ev
Unk_Vec3StepperG::~Unk_Vec3StepperG() {
    delete m_trackX;
    delete m_trackY;
    delete m_trackZ;
}
