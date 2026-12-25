//@flags: fpreg
//! DllUSGymElec:0x00002294 sub_DllUSGymElec_00002294
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
extern "C" void sub_DllUSGymElec_00002294(Unk_DllUSGymElec_vtable_00005198 *gym, s32 index, s32 arg2) {
    Unk_DllUSGymElec_Part *temp_r4;
    if (&gym->m_18 == 0) {
        return;
    }
    temp_r4 = gym->m_18.m_part[index];
    if (temp_r4 != 0) {
        temp_r4->vf51(0.0f, 0);
        temp_r4->vf53(1.0f, 0);
        temp_r4->vf64(arg2, 0);
    }
}
