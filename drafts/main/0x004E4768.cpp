//@flags: O2
//! 0x004E4768 sub_main_004E4768
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

// Hermite derivative (tangent)
extern "C" f32 sub_main_004E4874(u8 *self, f32 t, f32 a, f32 b, f32 c, f32 d)
{
  f32 t2 = t * t;
  return (6.0f * t2 - 6.0f * t) * a + (3.0f * t2 - 4.0f * t + 1.0f) * b
       + (6.0f * t - 6.0f * t2) * c + (3.0f * t2 - 2.0f * t) * d;
}

// Hermite value
extern "C" f32 sub_main_004E48BC(u8 *self, f32 t, f32 a, f32 b, f32 c, f32 d)
{
  f32 t2 = t * t;
  f32 t3 = t2 * t;
  return (2.0f * t3 - 3.0f * t2 + 1.0f) * a + (t3 - 2.0f * t2 + t) * b
       + (3.0f * t2 - 2.0f * t3) * c + (t3 - t2) * d;
}

static inline void Part_sub_main_004E4768(u8 *param_1, float *param_3, float *param_4, f32 *k0, f32 *k1, f32 t) {
    param_3[2] = sub_main_004E48BC(param_1, t, k0[3], k0[6], k1[3], k1[6]);
    param_4[0] = sub_main_004E4874(param_1, t, k0[1], k0[4], k1[1], k1[4]);
    param_4[1] = sub_main_004E4874(param_1, t, k0[2], k0[5], k1[2], k1[5]);
}
extern "C" void sub_main_004E4768(u8 *param_1,u32 param_2,float *param_3,float *param_4)
{
    f32 *k0 = (f32 *)(param_1 + 4);
    f32 *k1 = (f32 *)(param_1 + 0x20);
    u32 end = *(u32 *)(param_1 + 0x20);
    u32 start = *(u32 *)(param_1 + 4);
    f32 den = (f32)(u32)(end - start);
    f32 num = (f32)(u32)(param_2 - start);
    f32 q = num / den;
    f32 one = 1.0f;
    f32 t;
    if (q <= one) {
        t = q;
    } else {
        t = one;
    }
    param_3[0] = sub_main_004E48BC(param_1, t, k0[1], k0[4], k1[1], k1[4]);
    param_3[1] = sub_main_004E48BC(param_1, t, k0[2], k0[5], k1[2], k1[5]);
    Part_sub_main_004E4768(param_1, param_3, param_4, k0, k1, t);
    param_4[2] = sub_main_004E4874(param_1, t, k0[3], k0[6], k1[3], k1[6]);
}
