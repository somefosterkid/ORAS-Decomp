//@flags: fpreg
//! 0x00407C60 sub_main_00407C60
#include "main/Unk_main_00407C60.h"

extern "C" s32 sub_main_004D2AB4(...);
extern "C" s32 sub_main_0012FE04(s32, s32);
extern "C" s32 sub_main_0012FE30(s32);
extern "C" s32 sub_main_0014EB68(u16, u8);
extern "C" s8 sub_main_0014FD54(s32);
extern "C" s16 sub_main_00153344(s32, int);
extern "C" s32 sub_main_003B0ED0(...);
extern "C" s8 sub_main_003B3DD4(s32);
extern "C" s32 sub_main_0046BB7C(u8 *, s32);
extern "C" s16 sub_main_004D192C(s32);
extern "C" s32 sub_main_004D2BF0(s32);
extern "C" s16 sub_main_004D3094(s32);
extern "C" s8 sub_main_004D3400(s32);

extern "C" void sub_main_00407C60(s32 arg0, s32 arg1, Unk_main_00407C60 *out, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r0;
    s32 temp_sl;
    temp_sl = sub_main_0012FE30(arg1);
    int var_r4;
    sub_main_0046BB7C(reinterpret_cast<u8 *>(out), arg1);
    out->m_c = sub_main_003B3DD4(arg1);
    out->m_d = sub_main_004D3400(arg1);
    out->m_12 = sub_main_00153344(arg1, 0);
    out->m_14 = sub_main_004D192C(arg1);
    out->m_e = sub_main_0014FD54(arg1);
    out->m_16 = sub_main_004D3094(arg1);
    if (arg6 == 0xFF) {
        var_r4 = 0;
        out->m_f = 0U;
        do {
            if (sub_main_004D2AB4(arg1, (u8)var_r4) == 0x1F) {
                out->m_f = out->m_f + 1;
            }
            var_r4 += 1;
        } while ((s32) var_r4 < 6);
    } else {
        out->m_f = (u8) arg6;
    }
    sub_main_0014EB68(out->m_0, out->m_2);
    temp_r0 = sub_main_003B0ED0();
    if ((temp_r0 == 2 || temp_r0 == 1) && sub_main_004D2BF0(arg1) == 2) {
        out->m_10 = (out->m_10 & ~0xF0) | 0x10;
    } else {
        out->m_10 = out->m_10 & ~0xF0;
    }
    out->m_10 = (out->m_10 & ~0xF) | arg3;
    out->m_11 = (out->m_11 & ~0xF) | arg4;
    out->m_11 = (out->m_11 & ~0xF0) | (arg5 << 4);
    sub_main_0012FE04(arg1, temp_sl);
}
