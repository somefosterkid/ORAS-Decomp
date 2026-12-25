//! DllUSGymElec:0x00002130 sub_DllUSGymElec_00002130
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
extern "C" s32 sub_DllUSGymElec_00002130(Unk_DllUSGymElec_vtable_00005198 *gym, s32 index) {
    s32 var_r0;
    Unk_DllUSGymElec_Part *temp_r4;
    if (&gym->m_18 != 0) {
        temp_r4 = gym->m_18.m_part[index];
        if (temp_r4 != 0) {
            var_r0 = temp_r4->vf61(0);
            if (var_r0 != 0) {
                temp_r4->vf53(0.0f, 0);
                var_r0 = 1;
            }
            return var_r0;
        }
    }
    return 0;
}
