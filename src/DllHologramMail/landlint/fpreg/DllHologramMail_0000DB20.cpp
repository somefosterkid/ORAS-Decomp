//@flags: fpreg
//! DllHologramMail:0x0000DB20 sub_DllHologramMail_0000DB20
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F3B0.h"

extern "C" f32 *sub_DllHologramMail_0000DB20(Unk_DllHologramMail_vtable_0000F3B0 *arg0) {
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
