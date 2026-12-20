//! 0x00396CE8 sub_main_00396CE8
#include "types.h"
#include "main/Unk_sub_main_00396CE8_Arg0.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_main_00396CE8(Unk_sub_main_00396CE8_Arg0 *arg0, u32 arg1, s32 arg2) {
    s32 on;
    u8 *bits;
    u8 *bits2;
    s32 mask;
    u32 cur;
    int val;
    if ((on = arg2) != 0) {
        on = 1;
    }
    bits = arg0->m_5c;
    bits2 = bits;
    mask = 1 << (arg1 & 7);
    cur = bits[arg1 >> 3];
    if (on != 0) {
        val = mask | cur;
    } else {
        val = cur & ~mask;
    }
    bits2[arg1 >> 3] = val;
}
