//! DllField:0x0008026C sub_DllField_0008026C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllField_0008026C(float *param_1, float *param_2, float in_s0, float in_s1)
{
    float fVar2;
    fVar2 = -in_s1;
    if (((in_s0 < 0.0) && (0.0 < in_s1)) || ((0.0 < in_s0 && (in_s1 < 0.0)))) {
        float fVar3;
        if (!(in_s0 < 0.0)) {
            fVar3 = in_s0;
        } else {
            fVar3 = -in_s0;
        }
        float fVar1;
        if ((0.0 <= in_s1)) {
            fVar1 = in_s1;
        } else {
            fVar1 = fVar2;
        }
        if (!(fVar3 < fVar1)) {
            *param_2 = fVar2;
            {
                *param_1 = in_s0 - in_s1;
            }
        } else {
            *param_2 = in_s0;
            *param_1 = 0.0;
        }
        return;
    }
    float fVar3;
    fVar3 = (!(in_s0 < 0.0)) ? in_s0 : -in_s0;
    if (!(in_s1 < 0.0)) {
        fVar2 = in_s1;
    }
    if (!(fVar3 < fVar2)) {
        *param_2 = in_s1;
        *param_1 = in_s0 - in_s1;
        return;
    } else {
        *param_2 = in_s0;
        *param_1 = 0.0;
        return;
    }
}

