//@flags: O2
//! DllField:0x00089B9C sub_DllField_00089B9C
#include "types.h"
#include <string.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllField_00089B9C(float param_1,float *param_2,float *param_3,float *param_4,float *param_5)
{
    float p5[3] = { param_5[0], param_5[1], param_5[2] };
    float param_1_in = param_1;
    float m0 = p5[0] * param_1_in;
    float m1 = param_5[1] * param_1_in;
    float m2 = param_5[2] * param_1_in;
    float q[3] = { param_3[0], param_3[1], param_3[2] };
    float fVar1 = q[0] - m0;
    float fVar2 = q[1] - m1;
    float fVar3 = q[2] - m2;
    param_2[0] = fVar1;
    param_2[1] = fVar2;
    param_2[2] = fVar3;
    float d0 = param_2[0] - param_4[0];
    float d1 = param_2[1] - param_4[1];
    float d2 = param_2[2] - param_4[2];
    if (d0 * param_5[0] + d1 * param_5[1] + d2 * param_5[2] < 0.0f) {
        memcpy(param_2, param_4, 12);
    }
}
