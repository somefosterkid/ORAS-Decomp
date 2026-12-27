//! 0x0049D370 sub_main_0049D370
// twin of 0x004A4424 sub_main_004A4424 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_main_00498128(u8 *, s16, int, int, int, s32);
extern "C" s32 sub_main_0049ABA8(u8 *, s32, s32, s32, int);
extern "C" s32 sub_main_0049B378(u8 *, s32, s32, s16, int, s32, s32, s32);

extern int data_004A4358;
//! 0x0049D370 sub_main_0049D370
extern "C" void sub_main_0049D370(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r1;
    s16 var_r5;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r4;
    u8 *temp_r0;
  u8 * arg0_l = arg0;
  s32 arg3_l = arg3;

    temp_r1 = M2C_FIELD(arg0_l, s16 *, 0x12BC);
    temp_r0 = M2C_FIELD(arg0_l, u8 **, 8);
    if (temp_r1 == -1) goto block_13;
    var_r5 = -1;
    if ((s32) temp_r1 < 0) goto block_7;
    if (!(M2C_FIELD(temp_r0, s32 *, 0x10) == 0)) {
      if ((M2C_FIELD(temp_r0, s32 *, 0x14)) == 0) goto block_5;
      goto block_6;
    }
block_5:
    goto block_7;
block_6:
    {  var_r5 = (M2C_FIELD(((M2C_FIELD(temp_r0, s32 *, 0x14)) + ((temp_r1 * 6) + 2)), s16 *, 0)); }
block_7:
    if (!(M2C_FIELD(arg0_l, u8 *, 4) != 1)) {
      if (arg3_l == 1) goto block_14;
      if (arg3_l == 2) goto block_15;
    }
    s16 a_72 = var_r5;
    var_r0 = sub_main_00498128(temp_r0, a_72, -1, -1, -1, -3);
    var_r4 = var_r0;
block_11:
    if (!(var_r4 == -1)) {
      sub_main_0049ABA8(arg0_l, arg1, arg2, var_r0, 6);
    sub_main_0049B378(arg0_l,arg1,arg2,var_r5,0xffffffff,var_r0,6,6);
    }
block_13:
    return;
block_14:
    var_r0 = sub_main_00498128(temp_r0, var_r5, -1, -1, -1, 4);
    var_r4 = var_r0;
    goto block_11;
block_15:
    s16 var_r5_t91 = var_r5;
    var_r0 = sub_main_00498128(temp_r0, var_r5_t91, -1, -1, -1, 5);
    var_r4 = var_r0;
    goto block_11;
}