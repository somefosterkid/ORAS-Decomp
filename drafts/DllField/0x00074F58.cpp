//! DllField:0x00074F58 sub_DllField_00074F58
#include "types.h"

extern "C" s32 sub_DllField_0007468C(u8 *, s32, s32, s32, int);
extern "C" s32 sub_DllField_00074D70(void);

extern f32 data_DllField_000F1000[];
extern f32 data_DllField_00141690[];

static inline s32 Part_sub_DllField_00074F58(u8 *arg0, s32 arg1, s32 arg2, s32 temp_r0, f32 vl0, f32 vl1) {
    f32 vl2 = data_DllField_000F1000[0x38 / 4];
    f32 vl3 = data_DllField_000F1000[0x3C / 4];
    data_DllField_00141690[0x34 / 4] = vl0;
    s32 temp_r0_c = temp_r0;
    data_DllField_00141690[0x38 / 4] = vl1;
    data_DllField_00141690[0x2C / 4] = vl2;
    data_DllField_00141690[0x30 / 4] = vl3;
    return sub_DllField_0007468C(arg0, arg1, arg2, temp_r0_c, 1);
}
static inline s32 Part_sub_DllField_00074F58(s32 arg1, s32 arg2, u8 *const &arg0_l) {
    s32 temp_r0 = sub_DllField_00074D70();
    const f32 *src = (arg0_l[0x24] == 0) ? &data_DllField_000F1000[0x88 / 4] : &data_DllField_000F1000[0x90 / 4];
    f32 vl0 = src[0];
    f32 vl1 = src[1];
    s32 arg3_2 = arg2;
    return Part_sub_DllField_00074F58(arg0_l, arg1, arg3_2, temp_r0, vl0, vl1);
}
extern "C" s32 sub_DllField_00074F58(u8 *arg0, s32 arg1, s32 arg2) {
  s32 arg1_l = arg1;
    u8 * arg0_l = arg0;
    return Part_sub_DllField_00074F58(arg1_l, arg2, arg0_l);
}
