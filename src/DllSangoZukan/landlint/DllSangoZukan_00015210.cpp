//! DllSangoZukan:0x00015210 sub_DllSangoZukan_00015210
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031070.h"

extern "C" s32 sub_DllSangoZukan_000118E0(u8 *, s32, f32);

static inline f32 sub_15210_clamp(f32 v, f32 lo, f32 hi) {
    if (v >= hi) v = hi; else if (!(v > lo)) v = lo; return v;
}
extern "C" s32 sub_DllSangoZukan_00015210(Unk_DllSangoZukan_vtable_00031070 *arg0) {
    f32 temp_s1;
    f32 temp_s2;
    f32 var_s0;
    s32 temp_r0;
    s32 temp_r0_2;
    temp_r0_2 = sub_DllSangoZukan_000118E0(((u8 *)arg0), 0, arg0->m_130);
    temp_s1 = arg0->m_128;
    f32 temp_s1_l = temp_s1;
    var_s0 = sub_15210_clamp(temp_s1_l, 0.0f, (f32) arg0->m_134 - 1.0f);
    temp_s2 = arg0->m_130;
    if (temp_s2 == temp_s1_l) {
        if ((temp_s2 == (f32) temp_r0_2) && ((*(s32 *)&arg0->m_12c) == temp_r0_2)) {
            if ((temp_s1_l == var_s0) && ((*(s32 *)&arg0->m_194) == 0)) {
                temp_r0 = (*(s32 *)&arg0->m_190);
                if (temp_r0 == 0) {
                    return temp_r0;
                }
            }
        }
    }
    return 1;
}
