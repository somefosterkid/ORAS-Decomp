//! 0x0012FAD8 sub_main_0012FAD8
#include "types.h"
#include "main/Unk_main_g6t4796.h"
#include "proto/sub_main_0012FAD8.h"
#include "main/sub_main_001528B4.h"
#include "main/sub_main_001528A0.h"
extern "C" int sub_main_0012FAD8(void *a0, s32 a1) {
    Unk_main_0012FAD8_Obj *arg0 = (Unk_main_0012FAD8_Obj *)a0;
    f32 temp_s16;
    f32 temp_s17;
    s32 temp_r0_3;
    s32 var_r1;
    Unk_main_0012FAD8_Table *temp_r0;
    Unk_main_0012FAD8_Anim *temp_r0_2;
    Unk_main_0012FAD8_Entry *temp_r4;
    temp_r0 = arg0->m_4;
    if (temp_r0->m_ac > (u32)a1) {
        temp_r4 = &temp_r0->m_a8[a1];
        if (temp_r4->m_0 != 0) {
            temp_r0_2 = temp_r4->m_8;
            if (!((temp_r0_2 == 0) || ((temp_s17 = temp_r0_2->m_10, temp_s16 = (f32) sub_main_001528B4(temp_r0_2), temp_r0_3 = sub_main_001528A0(temp_r4->m_8), var_r1 = 1, (temp_r4->m_3 != 0)) && (!((temp_s16 - 1.0f) <= temp_s17) || (temp_r0_3 != 0))))) {
            } else {
                var_r1 = 0;
            }
            return var_r1;
        }
    }
    return 1;
}
