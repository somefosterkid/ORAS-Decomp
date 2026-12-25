//@flags: fpreg
//! DllField:0x000581B0 sub_DllField_000581B0
#include "types.h"
#define M2C_FIELD(e,t,o) (*(t)((u8 *)(e) + (o)))
extern "C" u8 *sub_DllField_00001048();
extern "C" void sub_DllField_00000330(u32, u32, u32);
extern "C" void sub_DllField_00000278(s32);
extern "C" s32 sub_DllField_0007E840(s32);
extern "C" void sub_DllField_00002AC0(s32, s32);
extern "C" u8 *sub_DllField_00002BF0(s32, s32, s32, s32, s32);
extern "C" void sub_DllField_00002940(u8 *);
static __forceinline void SetPart(s32 *p, s32 kind, s32 v) { p[0] = kind; p[4] = v; }
extern "C" s32 sub_DllField_000581B0(u8 *arg0, u8 *arg1) {
    s32 var_r1;
    s32 temp_r0_2;
    s32 temp_sb;
    s32 var_r6;
    u16 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r7;
    u8 *temp_r8;

    var_r4 = (u16) M2C_FIELD(arg1, s32 *, 4);
    temp_r7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), u8 **, 0x90);
    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    temp_r0 = sub_DllField_00001048();
    temp_r8 = M2C_FIELD(temp_r0, u8 **, 0xC);
    temp_r5 = temp_r0;
    switch (var_r4) {                               /* irregular */
    case 0:
        var_r4 = 0xB;
        break;
    case 1:
        var_r4 = 0xA;
        break;
    case 2:
        var_r4 = 9;
        break;
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    sub_DllField_00000278(8);
    temp_r0_2 = sub_DllField_0007E840(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0xC), s32 *, 0x18));
    temp_sb = temp_r0_2;
    if (var_r6 != 0) {
        var_r1 = 0;
    } else {
        var_r1 = 4;
    }
    sub_DllField_00002AC0(temp_r0_2, var_r1);
    temp_r0_3 = sub_DllField_00002BF0(temp_sb, 2, 0x20, 0, 0);
    s32 *out = (s32 *)temp_r0_3;
    out[0] = *M2C_FIELD(temp_r8, s32 **, 0x1C) + 0x3400 + 0x18;
    SetPart(out + 1, var_r4, M2C_FIELD(temp_r7, s32 *, 0x134));
    u8 * temp_r5_t3 = temp_r5;
    sub_DllField_00002940(temp_r5_t3);
    return 0;
}
