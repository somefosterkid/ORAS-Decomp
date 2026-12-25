//@flags: fpreg
//! DllUSGymElec:0x00002294 sub_DllUSGymElec_00002294
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
extern "C" void sub_DllUSGymElec_00002294(Unk_DllUSGymElec_vtable_00005198 *gym, s32 index, s32 value) {
    Unk_DllUSGymElec_Part *part;
    if (&gym->m_18 == 0) {
        return;
    }
    part = gym->m_18.m_part[index];
    if (part != 0) {
        part->vf51(0.0f, 0);
        part->vf53(1.0f, 0);
        part->vf64(value, 0);
    }
}
