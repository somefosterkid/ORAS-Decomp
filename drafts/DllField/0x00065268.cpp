//@flags: fpreg
//! DllField:0x00065268 sub_DllField_00065268
// fuzzy twin of DllField:0x00064450 sub_DllField_00064450 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

struct DllField_Vec2Pod {
    f32 x;
    f32 y;
};

extern "C" s32 sub_DllField_00064E10(...);
extern "C" s32 sub_DllField_0007468C(...);

extern u8 data_DllField_00141690[];
extern u8 data_DllField_000F1000[];

extern "C" void sub_DllField_00065268(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = sub_DllField_00064E10(arg0, arg1, arg2, 0);

    DllField_Vec2Pod *dstA = (DllField_Vec2Pod *)(data_DllField_00141690 + 0x34);
    DllField_Vec2Pod *dstB = (DllField_Vec2Pod *)(data_DllField_00141690 + 0x2C);
    DllField_Vec2Pod *srcA = (DllField_Vec2Pod *)(data_DllField_000F1000 + 0xB0);
    DllField_Vec2Pod *srcB = (DllField_Vec2Pod *)(data_DllField_000F1000 + 0x38);

    f32 ax = srcA->x;
    f32 ay = srcA->y;
    f32 bx = srcB->x;
    f32 by = srcB->y;
    dstA->x = ax;
    dstA->y = ay;
    dstB->x = bx;
    dstB->y = by;

    sub_DllField_0007468C(arg0, arg1, arg2, temp_r3, 1);
}
