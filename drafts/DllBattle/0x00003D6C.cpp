//@flags: fpreg
//! DllBattle:0x00003D6C sub_DllBattle_00003D6C
#include "types.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 **sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_00000230(u32, s32, s32);
extern "C" s32 **sub_DllBattle_0004BC60(s32 **);
extern "C" s32 sub_DllBattle_0007C5F0(s32 **, int, int);
extern "C" s32 sub_DllBattle_0007C68C(s32 **);
extern "C" s32 sub_DllBattle_0007C6A0(s32 **, int);
extern "C" s32 sub_DllBattle_000CF378(...);

extern s32 data_DllBattle_000E4EC0;
extern s32 data_DllBattle_000E50A4;

static __forceinline void Start(u8 *p) {
    s32 **o = M2C_FIELD(p, s32 ***, 8);
    s32 a = M2C_FIELD(p, s32 *, 0x1C);
    s32 b = M2C_FIELD(p, s32 *, 0x20);
    M2C_FIELD(*o, s32 (**)(s32 **, s32, s32), 0x28)(o, a, b);
}
extern "C" s32 sub_DllBattle_00003D6C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 **temp_r0_2;
    s32 **temp_r0_3;
    s32 **temp_r0_4;
    s32 **temp_r6;
    s32 **var_r0_2;
    u32 temp_r0;
    u32 var_r0;
    u8 *temp_r5;

    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    temp_r5 = M2C_FIELD(arg0, u8 **, 4);
    temp_r6 = M2C_FIELD(temp_r5, s32 ***, 8);
    switch (temp_r0) {
    default:
        break;
    case 0:
        if (sub_DllBattle_00000230(temp_r0, arg1, arg2) != 0) {
block_10:
            var_r0 = M2C_FIELD(arg0, u32 *, 8) + 1;
block_11:
            M2C_FIELD(arg0, u32 *, 8) = var_r0;
        }
        break;
    case 1:
        var_r0_2 = sub_DllBattle_000001E8(0xF20, M2C_FIELD(temp_r5, void **, 0x1C));
        if (var_r0_2 != 0) {
            temp_r0_2 = sub_DllBattle_0004BC60(var_r0_2);
            *temp_r0_2 = &data_DllBattle_000E4EC0;
            var_r0_2 = (s32 **) (sub_DllBattle_000CF378(((s32 **) &M2C_FIELD(temp_r0_2, u8 *, 0xF10))) - 0xF10);
        }
        { s32 ***at_1 = &M2C_FIELD(temp_r5, s32 ***, 8); *at_1 = var_r0_2; }
        M2C_FIELD(var_r0_2, u8 **, 0xCAC) = (u8 *) (temp_r5 + 0x18);
        Start(temp_r5);
        goto block_10;
    case 2:
        sub_DllBattle_0007C6A0(temp_r6, 0);
        goto block_10;
    case 3:
        if (sub_DllBattle_0007C68C(temp_r6) != 0) {
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            sub_DllBattle_0007C5F0(temp_r6, 1, 0);
        }
        break;
    case 4:
        var_r0 = 5;
        goto block_11;
    case 5:
        temp_r0_4 = sub_DllBattle_000001E8(0x14, M2C_FIELD(temp_r5, void **, 0x1C));
        if (temp_r0_4 != 0) {
            u8 * const &c0 = 0; M2C_FIELD(temp_r0_4, u8 **, 4) = c0;
            M2C_FIELD(temp_r0_4, s32 *, 8) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r0_4, s32 **, 0) = &data_DllBattle_000E50A4;
        }
        M2C_FIELD(temp_r5, s32 ***, 0x10) = temp_r0_4;
        M2C_FIELD(temp_r0_4, u8 **, 4) = temp_r5;
        break;
    }
    return 1;
}
