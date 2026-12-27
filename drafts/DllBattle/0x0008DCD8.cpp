//! DllBattle:0x0008DCD8 sub_DllBattle_0008DCD8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

typedef s32 M2C_UNK32;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllBattle_000003B8(...);
extern "C" s32 sub_DllBattle_00000578(...);
extern "C" u8 *sub_DllBattle_00000CB0(...);
extern "C" s32 sub_DllBattle_00001C50(...);
extern "C" s8 sub_DllBattle_0007466C(...);

extern s32 sub_DllBattle_000868C4;

struct Rec12 {
    s32 w[3];
};

//! DllBattle:0x0008DCD8 sub_DllBattle_0008DCD8
extern "C" void sub_DllBattle_0008DCD8(s32 unused1, u8 *arg1, u8 *arg2) {
    f32 twinVec[3];
    Rec12 sp4;
    f32 f20;
    f32 f2c;
    f32 f30;
    s32 sp28;
    s32 temp_r6;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r5;
    s32 endv = M2C_FIELD(arg2, s32 *, 8);
    s32 begv = M2C_FIELD(arg2, s32 *, 4);
    temp_r6 = endv - begv;
    s32 *sp28_at = &sp28;
    sub_DllBattle_00000578(unused1, sp28_at, 1);
    s32 unused1_in = unused1;
    sub_DllBattle_00000578(unused1_in, &twinVec[1], 1);
    sub_DllBattle_00001C50(unused1_in, &sp4, 1);
    sub_DllBattle_00000578(unused1_in, &twinVec[1], 1);
    sub_DllBattle_00000578(unused1_in, &f30, 1);
    temp_r5 = M2C_FIELD(arg1, u8 **, 0x194);
    s32 v28 = sp28;
    f2c = twinVec[1];
    f20 = twinVec[2];
    u8 * temp_r5_in = temp_r5;
    s32 *at1 = &M2C_FIELD(temp_r5, s32 *, 0);
    f32 f30_in = ((f32) twinVec[0]);
    u8 * h6 = temp_r5;
    f2c = f2c;
    {
        f32 f2c_in = f2c;
        temp_r5_in = temp_r5_in;
        u8 * h5 = temp_r5_in;
        {
            int k0 = 0x28;
            int k1 = 0xA;
            temp_r0 = sub_DllBattle_00000CB0(h5 + 4, &sub_DllBattle_000868C4, k0, k1);
        }
        if (temp_r0 == 0) {
            s32 h3 = 0;
            s32 h8 = (s16)h3;
            sub_DllBattle_000003B8(h8, (s16)h3, h3);
        }
        M2C_FIELD(h6, s32 *, 0x3C) = (s32) (M2C_FIELD(h6, s32 *, 0x3C) + 1);
        temp_r4 = M2C_FIELD(temp_r0, u8 **, 0x10);
        M2C_FIELD(temp_r4, u8 **, 4) = temp_r5;
        u8 * h0 = temp_r4;
        M2C_FIELD(h0, s32 *, 0) = (s32) *at1;
        u8 * h4 = temp_r4;
        M2C_FIELD(h4, s32 *, 8) = temp_r6;
        M2C_FIELD(h4, s8 *, 0xC) = sub_DllBattle_0007466C(*at1, v28, 0, 0);
        f32 h2 = f20;
        u8 * h7 = h4;
        M2C_FIELD(h7, f32 *, 0x10) = h2;
        M2C_FIELD(h7, f32 *, 0x14) = f2c_in;
    }
    f32 h1 = f30_in;
    M2C_FIELD(temp_r4, f32 *, 0x18) = h1;
    Rec12 *dst = (Rec12 *)(temp_r4 + 0x1C);
    *dst = sp4;
}
