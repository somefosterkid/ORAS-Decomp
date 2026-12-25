//@flags: fpreg
//! DllTrainerCase:0x00003D80 sub_DllTrainerCase_00003D80
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004758.h"

extern "C" f32 *sub_DllTrainerCase_00003D80(Unk_DllTrainerCase_vtable_00004758 *arg0) {
    f32 temp_s0;
    s32 temp_r1;
    s32 temp_r2;

    if (arg0->m_18 != 1) {
        temp_r2 = arg0->m_14;
        temp_r1 = arg0->m_10 + 1;
        arg0->m_10 = temp_r1;
        if (temp_r2 > temp_r1) {
            temp_s0 = arg0->m_4;
            arg0->m_c = (f32) ((((arg0->m_8 - temp_s0) * (f32) temp_r1) / (f32) temp_r2) + temp_s0);
        } else {
            arg0->m_18 = 1U;
            arg0->m_c = arg0->m_8;
        }
    }
    return &arg0->m_c;
}
