//@flags: fpregO2
//! 0x001E7E8C sub_main_001E7E8C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern u8 data_0058870C[0x18];

static inline s32 FindSlot(u8 val) {
    u8 *table1 = data_0058870C;
    s32 i = 0;
    do {
        u8 val_in = val;
        if (table1[i] == val_in) {
            return i;
        }
        if (table1[i + 1] == val_in) {
            return i + 1;
        }
        i += 2;
    } while (i < 0x18);
    return 0;
}

static __forceinline f32 Value1(s32 pos_1, s32 rhs_2_1, s32 len_in_1, f32 add_1) { return ( ( ( f32 ) pos_1 * rhs_2_1 ) / ( f32 ) len_in_1 ) + add_1; }
extern "C" f32 sub_main_001E7E8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg_s0) {
    const s32 rc_k = 0x2A30000;
    s32 pos = arg3 + ((arg2 + ((arg1 + (arg0 * 0x3C)) * 0x3C)) << 0xA);
    s8 a = FindSlot(0);
    s32 a_in = a;
    s32 b = FindSlot(3);
    s32 len;
    f32 add;
    s32 lo1;
    s32 lo2;
    add = 0.0f;
    lo2 = ((b * 0x3C) + 0xA) * 0xF000;
    arg_s0 *= 0.25f;
    lo1 = ((a_in * 0x3C) + 0x14) * 0xF000;
    if ((pos < rc_k) && (pos >= lo1)) {
        pos -= lo1;
        len = rc_k - lo1;
    } else if ((pos < lo2) && (pos >= rc_k)) {
        add = arg_s0;
        pos -= rc_k;
        len = lo2 - rc_k;
    } else {
        f32 mul;
        if ((pos < (rc_k << 1)) && (pos >= lo2)) {
            pos -= lo2;
            mul = 2.0f;
            len = (rc_k << 1) - lo2;
        } else {
            mul = 3.0f;
        }
        add = arg_s0 * mul;
    }
    s32 len_in = len;
    s32 rhs = arg_s0;
    s32 rhs_2 = rhs;
    return Value1(pos, rhs_2, len_in, add);
}
