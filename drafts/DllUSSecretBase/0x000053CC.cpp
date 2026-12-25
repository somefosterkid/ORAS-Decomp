//! DllUSSecretBase:0x000053CC sub_DllUSSecretBase_000053CC
#include "types.h"
#define M2C_FIELD(p,t,o) (*(t)((u8*)(p)+(o)))
extern "C" s32 sub_DllUSSecretBase_00000320(s32, u16);
extern "C" void sub_DllUSSecretBase_000053CC(u8 *arg0) {
    s32 sp0[4];
    u16 temp_r7;
    u32 var_r6;
    u8 **temp_r0;
    u8 *var_r4;

    { u8 * rc = M2C_FIELD(arg0, u8 **, 4); var_r4 = rc; }
    var_r6 = 0;
    while ((u32) M2C_FIELD(arg0, u32 *, 8) > var_r6) {
            if (M2C_FIELD(var_r4, u8 **, 4) != 0) {
                temp_r7 = M2C_FIELD(var_r4, u16 *, 2);
                sp0[0] = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), s32 *, 0x48);
                sp0[1] = sub_DllUSSecretBase_00000320(M2C_FIELD(arg0, s32 *, 0x20), temp_r7);
                sp0[2] = M2C_FIELD(arg0, s32 *, 0x20);
                M2C_FIELD(sp0, u16 *, 0xC) = temp_r7;
                M2C_FIELD(sp0, s8 *, 0xE) = (s8) M2C_FIELD(arg0, s32 *, 0x14);
                M2C_FIELD(sp0, s8 *, 0xF) = 0;
                temp_r0 = M2C_FIELD(M2C_FIELD(var_r4, u8 **, 4), u8 ***, 4);
                M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32 *), 0x44)(temp_r0, &sp0[0]);
            }
            var_r6 += 1;
            var_r4 += 8;
        }
}
