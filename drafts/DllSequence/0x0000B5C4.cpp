//! DllSequence:0x0000B5C4 sub_DllSequence_0000B5C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllSequence_000003F8(...);
static inline void Part_sub_DllSequence_0000B5C4(u8 *param_1, float fVar1, f32 vl2_in, f32 vl0, f32 vl4_in, f32 vl3, f32 vl1, f32 vl5_in) {
    {
        u8 * val = ((u8 *) (param_1 + 0x38));
        f32 vl1_in = vl1;
        *(float *)(val + 0x8) = (vl0 - vl1_in) * fVar1;
        *(float *)(((u8 *) (param_1 + 0x38)) + 0x0) = (vl2_in - vl3) * fVar1;
        *(float *)(((u8 *) (param_1 + 0x38)) + 0x4) = (vl4_in - vl5_in) * fVar1;
    }
}
extern "C" void sub_DllSequence_0000B5C4(u8 *param_1)
{
    float fVar1;
    if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x20)) {
        return;
    }
    sub_DllSequence_000003F8 (*(undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0x18), param_1 + 0x44);
    f32 vl2 = *(float *)(param_1 + 0x2c);
    f32 vl2_in = vl2;
    f32 vl4 = *(float *)(param_1 + 0x30);
    f32 vl0 = *(float *)(param_1 + 0x34);
    f32 vl4_in = vl4;
    f32 vl3 = *(float *)(param_1 + 0x44);
    f32 vl5 = *(float *)(param_1 + 0x48);
    f32 vl1 = *(float *)(param_1 + 0x4c);
    f32 vl5_in = vl5;
    {
        f32 one_in = 1.0;
        fVar1 = (float)(int)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c));
        fVar1 = one_in / fVar1;
    }
    Part_sub_DllSequence_0000B5C4(param_1, fVar1, vl2_in, vl0, vl4_in, vl3, vl1, vl5_in);
}

