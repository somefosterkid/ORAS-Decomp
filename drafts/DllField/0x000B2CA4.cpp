//! DllField:0x000B2CA4 sub_DllField_000B2CA4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))


extern "C" u8 *sub_DllField_000001F8(...);
extern "C" u8 *sub_DllField_000002A8(void);
extern "C" s32 sub_DllField_00003DC8(void);
extern "C" s32 sub_DllField_00003DD0(s32, u8 *);
extern "C" u8 *sub_DllField_00070CF8(u8 *);
extern "C" s32 sub_DllField_00071260(s32);
extern "C" s32 sub_DllField_000BA4A8(...);

extern s32 data_DllField_0010ABCC;
extern s32 data_DllField_0010ACCC;

extern "C" void sub_DllField_000B2CA4(u8 *arg0, s32 arg1) {
    s32 *temp_r1;
    s32 temp_r0;
    s32 temp_r0_3;
    u8 *temp_r0_2;
    u8 *temp_r6;
    u8 *var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 != 0) {
        sub_DllField_00071260(temp_r0);
    }
    var_r0 = sub_DllField_000001F8(0x78, M2C_FIELD(arg0, s32 *, 4));
    if (var_r0 != 0) {
        temp_r0_2 = sub_DllField_00070CF8(var_r0);
        temp_r6 = temp_r0_2 + 0x38;
        M2C_FIELD(temp_r0_2, s32 **, 0x38) = &data_DllField_0010ABCC;
        M2C_FIELD(temp_r6, s32 *, 4) = 0;
        M2C_FIELD(temp_r6, s32 *, 8) = 0;
        M2C_FIELD(temp_r6, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r6, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r6, s32 *, 0x14) = (s32) M2C_FIELD(sub_DllField_000002A8(), s32 *, 0x3C);
        { s32 **at_5 = &M2C_FIELD(temp_r0_2, s32 **, 0); *at_5 = &data_DllField_0010ACCC; }
        temp_r1 = (s32 *)((u8 *)(&data_DllField_0010ACCC) + 0x20);
        { s32 **at_5 = &M2C_FIELD(temp_r0_2, s32 **, 0x38); *at_5 = temp_r1; }
        M2C_FIELD(temp_r0_2, u8 **, 0x50) = (u8 *) ((s32 *)((u8 *)(temp_r1) + 0x10));
        M2C_FIELD(temp_r0_2, s32 *, 0x58) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x60) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x64) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x68) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x6C) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x70) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0x54) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0x55) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0x57) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0x56) = 0;
        temp_r0_3 = sub_DllField_00003DC8();
        M2C_FIELD(temp_r0_2, s32 *, 0x5C) = temp_r0_3;
        sub_DllField_00003DD0(temp_r0_3, temp_r0_2 + 0x50);
        var_r0 = temp_r0_2;
    }
    M2C_FIELD(arg0, s32 *, 0x430) = sub_DllField_000BA4A8(var_r0, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD((arg0 + 0x10), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x28), arg0 + 0x400 + 0x48, M2C_FIELD(arg0, s32 *, 0xC), (s32) M2C_FIELD(arg0, s32 *, 0x24), (u8 *) (arg0 + 0x30), arg1);
}
