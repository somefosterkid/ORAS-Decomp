//@flags: fpreg
//! 0x00491AE0 sub_main_00491AE0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

extern "C" s32 sub_main_0012FA94(s32, int);
extern "C" s32 sub_main_0048F3F0(u8 *);
extern "C" s32 sub_main_004902C4(u8 *);
extern "C" void sub_main_004CBE44(s32, f32 *, f32 *, s32, f32, f32);

static inline void Part_sub_main_00491AE0(u8 *arg0) {
    sub_main_0048F3F0(arg0);
    sub_main_004902C4(arg0);
}
extern "C" void sub_main_00491AE0(u8 *arg0) {
    f32 v[3];
    f32 p[3];
    f32 x;
    f32 z;
    sub_main_004CBE44(*(s32 *)(arg0 + 0x28), v, p, sub_main_0012FA94(*(s32 *)(arg0 + 0x120), 0), 0.5f, 0.0f);
    f32 m0 = v[0] * 200.0f;
    f32 m2 = v[2] * 200.0f;
    f32 m1 = v[1] * 200.0f;
    x = p[0] + m0;
    z = p[2] + m2;
    f32 y = p[1] + m1;
    f32 y_in = y;
    ((f32 *)(arg0 + 0x10))[0] = x;
    ((f32 *)(arg0 + 0x10))[1] = y_in;
    ((f32 *)(arg0 + 0x10))[2] = z;
    Part_sub_main_00491AE0(arg0);
}
