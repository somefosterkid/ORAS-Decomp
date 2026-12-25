//@flags: fpreg
//! DllSangoZukan:0x00018838 sub_DllSangoZukan_00018838
#include "types.h"
#include "Vec3.h"

// 32-byte record copied as a block (vldmia/vstmia s0-s7); belongs in a shared header on port.
struct SangoRec32 {
    f32 v[8];
};

extern "C" s32 sub_DllSangoZukan_00000478(s32);
extern "C" s32 sub_DllSangoZukan_00000480(void* mutex);
extern "C" s32 sub_DllSangoZukan_00017B00(s32);

//! DllSangoZukan:0x00018838 sub_DllSangoZukan_00018838
extern "C" void sub_DllSangoZukan_00018838(u8 *arg0) {
    s32 temp_r0_2;
    s32 var_r0;
    u8* temp_r5;
    u8* temp_r4;
    u8 temp_r8;
    s32 var_r7;
    temp_r8 = *(u8 *)(*(u8 **)(arg0 + 0x18) + 0x64);
    s32 *state;
    temp_r5 = arg0 + 0x1000 + 0x970;
    temp_r4 = *(u8 **)(arg0 + 0x1000 + 0x9A0);
    temp_r8 = *(u8 *)(*(u8 **)(arg0 + 0x18) + 0x64);
    var_r7 = 1;
    u8 * temp_r4_t90 = temp_r4;
    sub_DllSangoZukan_00000478(*(s32 *)(temp_r4_t90 + 0x7C));
    if (!(*(u8 *)(temp_r4 + 0x58) != temp_r8)) {
        var_r0 = 0;
        goto loop_3;
    }
    goto block_4;
loop_3:
    if (*(s32 *)(temp_r4 + (var_r0 * 4) + 0x5C) == *(s32 *)(temp_r5 + (var_r0 * 4))) goto block_5;
block_4:
    *(s8 *)(temp_r4 + 0x34) = 1;
    *(u8 *)(temp_r4 + 0x37) = temp_r8;
    var_r7 = 0;
    *(SangoRec32 *)(temp_r4 + 0x38) = *(SangoRec32 *)temp_r5;
    goto block_7;
block_5:
    var_r0 += 1;
    if (var_r0 < 8) goto loop_3;
    *(s8 *)(temp_r4 + 0x34) = 0;
block_7:
    sub_DllSangoZukan_00000480(*(void **)(temp_r4 + 0x7C));
    s32 teq;
    if (!((teq = (var_r7) ^ 1, teq == 0))) {
        state = (s32 *)(arg0 + 0x1000 + 0x960);
        if (*state != 1) {
            return;
        }
        temp_r0_2 = *(s32 *)(arg0 + 0xDF4);
        if (!(temp_r0_2 == 0)) {
            sub_DllSangoZukan_00017B00(temp_r0_2);
        }
        *state = 2;
    }
    return;
}
