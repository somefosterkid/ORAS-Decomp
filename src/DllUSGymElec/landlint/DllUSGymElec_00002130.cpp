//! DllUSGymElec:0x00002130 sub_DllUSGymElec_00002130
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
extern "C" s32 sub_DllUSGymElec_00002130(Unk_DllUSGymElec_vtable_00005198 *gym, s32 index) {
    s32 result;
    Unk_DllUSGymElec_Part *part;
    if (&gym->m_18 != 0) {
        part = gym->m_18.m_part[index];
        if (part != 0) {
            result = part->vf61(0);
            if (result != 0) {
                part->vf53(0.0f, 0);
                result = 1;
            }
            return result;
        }
    }
    return 0;
}
