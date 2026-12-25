//@flags: fpreg
//! 0x004CC6F4 sub_main_004CC6F4
#include "types.h"
#include "MemberRecords.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

extern "C" s32 sub_main_004C2C10(s32 *);
extern "C" s32 sub_main_004C2D88(s32 *, Vec3 *, s32, s32 *, f32);
extern "C" s32 sub_main_004C4178(s32, s32);
extern "C" s32 sub_main_004CC84C(s32, s32);

extern "C" s32 sub_main_004CC6F4(s32 arg0, Vec3 *arg1, s32 arg2, s32 *arg3, f32 arg_s0, s32 *arg4, s32 *arg5) {
    s32 arg2_s = arg2;
    s32 twinVec[2];
    Vec3 spC;
    s32 sp18;
    s32 temp_r0;

    if (sub_main_004CC84C(arg0, arg2_s) != 4) {
        if (arg3 != 0) {
            *arg3 = 0;
        }
        if (arg4 != 0) {
            *arg4 = 0;
        }
        if (arg5 != 0) {
            *arg5 = 0;
        }
        return 0;
    }
    twinVec[1] = sub_main_004C4178(arg0 + 0x20, arg2);
    sub_main_004C2C10(&twinVec[1]);
    Vec3 *pv = &spC;
    s32 *ps = &twinVec[0];
    *ps = 0;
    sp18 = sub_main_004C4178(arg0 + 0x20, arg2);
    temp_r0 = sub_main_004C2D88(&sp18, pv, 0, ps, arg_s0);
    if (arg3 != 0) {
        *arg3 = temp_r0 & 1;
    }
    if (arg4 != 0) {
        *arg4 = temp_r0 & 2;
    }
    if (arg5 != 0) {
        *arg5 = temp_r0 & 4;
    }
    *arg1 = *pv;
    return 1;
}
