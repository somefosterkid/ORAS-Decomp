//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/unsorted/f_DllTownmap_0000C474.cpp
#include "DllTownmap/upstream/f_DllTownmap_0000C474.h"
#include "DllTownmap/upstream/f_DllTownmap_0000C474_classes.h"

//! DllTownmap:0x0000C474 _ZThn116_N3app7townmap14TrainerEyeView7Handle2Ej
extern "C" const Unk_Page data_DllTownmap_0000E090[5];
namespace app {
namespace townmap {
static void Leave(TrainerEyeView* self, u8 on) {
    self->unk_A0 = on;
    f_DllTownmap_00000198(self, on);
}

bool TrainerEyeView::Handle2(u32 button) {
    for (u32 row = 0; row < 5; row++) {
        for (s32 cell = 0; cell < 6; cell++) {
            if (data_DllTownmap_0000E090[row].unk_10[cell].unk_0 == button) {
                unk_6308->vf0(&unk_B0[unk_32B4[row] + unk_32CA].unk_C[cell]);
                u16 off = 0;
                Leave(this, off);
                this->unk_AD = 0;
                return false;
            }
        }
    }
    return true;
}

}
}
