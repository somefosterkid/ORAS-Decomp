//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllUSGymWater/unsorted/f_DllUSGymWater_00000B28.cpp
#include "DllUSGymWater/upstream/f_DllUSGymWater_00000B28.h"

//! DllUSGymWater:0x00000B28 f_DllUSGymWater_00000B28
extern "C" Unk_Hero* f_DllUSGymWater_000001C0(Unk_DllUSGymWater_FieldRoot_f_DllUSGymWater_00000B28*);
extern "C" void f_DllUSGymWater_000002A8(void*, s32*, s32*);
extern "C" void f_DllUSGymWater_000002B0(u32, f32, u32);
extern "C" void f_DllUSGymWater_00000B28(Unk_GymWater* self) {
    Unk_Hero* hero = f_DllUSGymWater_000001C0(self->unk_8);
    if (self->unk_88 == 4 && hero != 0) {
        s32 x;
        s32 z;
        f_DllUSGymWater_000002A8(&hero->unk_6F8, &x, &z);
        Unk_Way at(x, 0.0f, z);
        Unk_Way way(at.x - 18.0f, at.y, at.z - 9.0f);
        s32 steps = static_cast<s32>(way.Length());
        if (steps <= 0) {
            steps = 0;
        } else if (steps > 34) {
            steps = 34;
        }
        f_DllUSGymWater_000002B0(0xA0060, 1.0f - steps * (1.0f / 34.0f), 0);
    }
}
