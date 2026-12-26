//! 0x004E61E0 sub_main_004E61E0
#include "types.h"
extern "C" s32 sub_main_004E6140(s32 arg0, u8 *arg1);
extern "C" f32 sub_main_004E61E0(s32 unused3, s32 unused2, s32 unused1, s32 unused, u32 param_1) {
    u8 auStack_48[64];
    u32 uVar2;
    f32 fVar1;
    s32 iVar1;
    iVar1 = sub_main_004E6140(unused3, auStack_48);
    fVar1 = 0.0f;
    if (iVar1 != 0) {
        uVar2 = *(u32 *) &auStack_48[40];
        if ((~(uVar2 >> 0x17) & 0xff) != 0) {
            fVar1 = *(f32 *) &uVar2;
        }
    }
    return fVar1;
}
