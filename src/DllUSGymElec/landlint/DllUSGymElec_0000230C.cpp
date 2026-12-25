//! DllUSGymElec:0x0000230C sub_DllUSGymElec_0000230C
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "DllUSGymElec/sub_DllUSGymElec_00000224.h"
#include "proto/sub_DllUSGymElec_0000022C.h"
#include "proto/sub_DllUSGymElec_00000234.h"
#include "DllUSGymElec/sub_DllUSGymElec_0000023C.h"
extern "C" void sub_DllUSGymElec_0000230C(Unk_DllUSGymElec_vtable_00005198 *gym, s32 index, const Vec3 *scale) {
    Unk_DllUSGymElec_Part *temp_r4;
    void *temp_r5;
    if (&gym->m_18 == 0) {
        return;
    }
    temp_r5 = sub_DllUSGymElec_00000224(gym->m_8)->m_34;
    temp_r4 = gym->m_18.m_part[index];
    if (temp_r4 != 0) {
        sub_DllUSGymElec_0000022C(temp_r5, temp_r4, 0);
        sub_DllUSGymElec_00000234(temp_r5, temp_r4, 0);
        sub_DllUSGymElec_0000023C(temp_r4, scale);
    }
}
