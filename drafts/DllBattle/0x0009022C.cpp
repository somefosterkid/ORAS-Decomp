//! DllBattle:0x0009022C sub_DllBattle_0009022C
#include "types.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllBattle_0006B618(int, int);
extern "C" u32 sub_DllBattle_00071668(int);
extern "C" u32 sub_DllBattle_00077808(s32);

//! DllBattle:0x0009022C sub_DllBattle_0009022C
extern "C" void sub_DllBattle_0009022C(u8 *arg0) {
  u8 * arg0_l = arg0;
    u8 *arg0_c = arg0_l;
    s32 var_r0_2;
    s32 temp_r0_2;
    u32 temp_r0;
    u32 var_r0;
    u8 temp_r6;
    temp_r0 = M2C_FIELD(arg0_c, u32 *, 0x60);
    if (!(temp_r0 & 7)) {
        goto block_14;
    }
    if ((temp_r6 = sub_DllBattle_00077808(temp_r0)) != (u8)sub_DllBattle_00071668(0x15)) {
        goto block_14;
    }
    temp_r0_2 = temp_r0 & 7;
    if (!(temp_r0_2 == 1)) {
        if (temp_r0_2 == 3) {
            goto block_5;
        }
        goto block_6;
    }
block_5:
    goto block_9;
block_6:
    if (!(temp_r0_2 != 4)) {
        var_r0 = temp_r0 >> 0x1F;
        goto block_10;
    }
    if (temp_r0_2 != 2) {
        goto block_17;
    }
block_9:
    var_r0 = (u32) (temp_r0 & 0x02000000) >> 0x19;
block_10:
    if (!(var_r0 == 0)) {
        var_r0_2 = 0x4D;
        goto block_13;
    }
    goto block_17;
block_13:
    sub_DllBattle_0006B618(var_r0_2, 1);
block_14:
    if (!(M2C_FIELD(arg0_c, s32 *, 0x70) & 7)) {
        goto block_19;
    }
    if (sub_DllBattle_00071668(0x16) == 4) {
        goto block_18;
    }
    goto block_19;
block_17:
    sub_DllBattle_0006B618(0x4C, 1);
    goto block_14;
block_18:
    sub_DllBattle_0006B618(0x4C, 1);
block_19:
    if (!(!(M2C_FIELD(arg0_c, s32 *, 0x98) & 7))) {
        if (sub_DllBattle_00071668(0x16) != 4) {
            goto block_22;
        }
        sub_DllBattle_0006B618(0x4C, 1);
        return;
    }
block_22:
    return;
}
