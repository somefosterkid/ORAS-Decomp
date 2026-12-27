//! DllSequence:0x0000CA9C sub_DllSequence_0000CA9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllSequence_000003F8(...);
//! DllSequence:0x0000CA9C sub_DllSequence_0000CA9C
extern "C" void sub_DllSequence_0000CA9C(u8 *param_1)
{
    float fVar1;
    if (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x20)) {
        sub_DllSequence_000003F8 (*(undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0x18), param_1 + 0x2c);
        f32 vl9 = *(float *)(param_1 + 0x2c);
        f32 vl11 = *(float *)(param_1 + 0x30);
        f32 vl8 = *(float *)(param_1 + 0x38);
        f32 vl11_in = vl11;
        f32 vl6 = *(float *)(param_1 + 0x40);
        f32 vl10 = *(float *)(param_1 + 0x3c);
        f32 vl7 = *(float *)(param_1 + 0x34);
        {
            f32 one = 1.0f;
            int h0 = *(int *)(param_1 + 0x20);
            fVar1 = (float)(int)(h0 - *(int *)(param_1 + 0x1c));
            fVar1 = one / fVar1;
        }
        f32 vl6_t82 = vl6;
        f32 vs0 = (vl6_t82 - vl7) * fVar1;
        f32 vs2 = (vl10 - vl11_in) * fVar1;
        vl8 = (vl8 - vl9) * fVar1;
        f32 vs3 = vs0;
        f32 vs4 = vl8;
        f32 vs5 = vs2;
        f32 vs12 = vs3;
        f32 vs13 = vs4;
        f32 vs14 = vs5;
        *(float *)(param_1 + 0x4c) = vs12;
        {
            float *rt_0 = (float *)(param_1 + 0x44);
            rt_0[0] = vs13;
            rt_0[1] = vs14;
        }
    }
    return;
}

