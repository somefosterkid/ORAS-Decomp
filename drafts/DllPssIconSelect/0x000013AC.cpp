//@flags: O2
//! DllPssIconSelect:0x000013AC sub_DllPssIconSelect_000013AC
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
extern "C" s32 sub_DllPssIconSelect_000014BC(u8 *);
extern s32 data_DllPssIconSelect_00004210;
static __forceinline u8 * Value1(u8 *list_1) { u8 *r = list_1 + 4; return r; }
extern "C" s32 sub_DllPssIconSelect_000013AC(u8 *arg0, s32 arg1) {
    s32 *out;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *var_r0;
    u8 *list;
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x80);
    if (temp_r0 == 0) {
        goto block_22;
    }
    if (arg1 != 0x33) {
        s32 sp0;
        s32 h7 = 0xC00;
        s32 h6 = 0xDC;
        if (M2C_FIELD(arg0, u8 *, 0x78) == 0) {
            goto block_16;
        }
        temp_r2 = M2C_FIELD(arg0, u8 **, 0x7C);
        out = &sp0;
        var_r0 = M2C_FIELD(temp_r2 + 0xC00, u8 **, h6);
        list = temp_r2 + h7;
        u8 * h10 = temp_r2 + h7 + 0xDC;
        list += 0xD8;
        if (!(var_r0 == (h10))) {
            goto loop_6;
        }
        goto block_22;
loop_6:
        u8 * h1 = var_r0;
        temp_r2_2 = h1 - 0x18;
        if (!(M2C_FIELD(var_r0, u8 *, -6) == 0)) {
            if (M2C_FIELD(temp_r2_2, u8 *, 0x13) == 0) {
                goto block_9;
            }
            goto block_10;
        }
block_9:
        goto block_21;
block_10:
        u32 h2 = M2C_FIELD(temp_r2_2, s32 *, 0xC) * 0x10;
        if (*((s32 *)((u8 *)(&data_DllPssIconSelect_00004210) + (h2))) != arg1) {
            goto block_21;
        }
        if (out != 0) {
            *out = M2C_FIELD(var_r0, s32 *, -0x18);
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x80);
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0x10)(temp_r0_2, sp0);
        sub_DllPssIconSelect_000014BC(arg0);
block_14:
        return 0;
    }
    M2C_FIELD(*temp_r0, s32 (**)(...), 0)(temp_r0);
    return 0;
block_16:
    if (!(arg1 == 0)) {
        if (arg1 == 1) {
            goto block_20;
        }
        goto block_22;
    }
    M2C_FIELD(*temp_r0, s32 (**)(...), 0xC)(temp_r0);
    return 0;
block_20:
    M2C_FIELD(*temp_r0, s32 (**)(...), 8)(temp_r0);
    goto block_14;
block_21:
    u8 * h4 = Value1(list);
    var_r0 = M2C_FIELD(var_r0, u8 **, 0);
    u8 * h9 = var_r0;
    if (h9 != h4) {
        goto loop_6;
    }
block_22:
    return 1;
}
