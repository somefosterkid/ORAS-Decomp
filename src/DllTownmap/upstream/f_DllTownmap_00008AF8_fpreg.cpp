//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/unsorted/f_DllTownmap_00008AF8.cpp
#include "DllTownmap/upstream/f_DllTownmap_00008AF8.h"
extern "C" const Unk_DllTownmap_Page data_DllTownmap_0000E090[5];
//! DllTownmap:0x00008AF8 f_DllTownmap_00008AF8
static void Leave(Unk_DllTownmap_TrainerView* self, u8 on) {
    self->unk_A0 = on;
    f_DllTownmap_00000198(self, on);
}

extern "C" bool f_DllTownmap_00008AF8(Unk_DllTownmap_TrainerView* self, u32 button) {
    for (u32 row = 0; row < 5; row++) {
        for (s32 cell = 0; cell < 6; cell++) {
            if (data_DllTownmap_0000E090[row].unk_10[cell].unk_0 == button) {
                self->unk_6308->vf0(&self->unk_B0[self->unk_32B4[row] + self->unk_32CA].unk_C[cell]);
                u16 off = 0;
                Leave(self, off);
                self->unk_AD = 0;
                return false;
            }
        }
    }
    return true;
}
