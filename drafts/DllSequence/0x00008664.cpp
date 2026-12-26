//@flags: O2
//! DllSequence:0x00008664 sub_DllSequence_00008664
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000568(...);
extern "C" int sub_DllSequence_00000570(...);
extern "C" void sub_DllSequence_00008664(u8 *param_1)
{
    float ey;
    u8 *param_1_c = param_1;
    sub_DllSequence_00000568(*(undefined4 *)(*(int *)(param_1_c + 0xc) + 0x10),param_1_c + 0x44);
    sub_DllSequence_00000570(*(undefined4 *)(*(int *)(param_1_c + 0xc) + 0x10),param_1_c + 0x68);
    { float *at_0 = (float *)(param_1_c + 0x2c); *at_0 = *(float *)(param_1_c + 0x2c) + *(float *)(param_1_c + 0x44); }
    { float *at_1 = (float *)(param_1_c + 0x30); *at_1 = *(float *)(param_1_c + 0x30) + *(float *)(param_1_c + 0x48); }
    *(float *)(param_1_c + 0x34) = *(float *)(param_1_c + 0x34) + *(float *)(param_1_c + 0x4c);
    *(float *)(param_1_c + 0x50) = *(float *)(param_1_c + 0x50) + *(float *)(param_1_c + 0x68);
    *(float *)(param_1_c + 0x54) = *(float *)(param_1_c + 0x54) + *(float *)(param_1_c + 0x6c);
    *(float *)(param_1_c + 0x58) = *(float *)(param_1_c + 0x58) + *(float *)(param_1_c + 0x70);
    if (*(int *)(param_1_c + 0x20) != (*(int *)(param_1_c + 0x1c))) {
        float dy = *(float *)(param_1_c + 0x30) - *(float *)(param_1_c + 0x48);
        float dx = *(float *)(param_1_c + 0x2c) - *(float *)(param_1_c + 0x44);
        float dz = *(float *)(param_1_c + 0x34) - *(float *)(param_1_c + 0x4c);
        float inv = 1.0f / (float)(int)(*(int *)(param_1_c + 0x20) - *(int *)(param_1_c + 0x1c));
        *(float *)(param_1_c + 0x38) = dx * inv;
        *(float *)(param_1_c + 0x3c) = dy * inv;
        *(float *)(param_1_c + 0x40) = dz * inv;
        float ez = *(float *)(param_1_c + 0x58) - *(float *)(param_1_c + 0x70);
        ey = *(float *)(param_1_c + 0x54) - *(float *)(param_1_c + 0x6c);
        float held1 = *(float *)(param_1_c + 0x68);
        float ex = *(float *)(param_1_c + 0x50) - held1;
        float inv2 = 1.0f / (float)(int)(*(int *)(param_1_c + 0x20) - *(int *)(param_1_c + 0x1c));
        *(float *)(param_1_c + 0x5c) = ex * inv2;
        *(float *)(param_1_c + 0x60) = ey * inv2;
        *(float *)(param_1_c + 100) = ez * inv2;
    }
    return;
}
