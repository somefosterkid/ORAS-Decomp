//! 0x004C9E54 sub_main_004C9E54
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int ABS(int x) { return x < 0 ? -x : x; }
static inline u32 ABS(u32 x) { return (s32)x < 0 ? 0u - x : x; }
static inline float ABS(float x) { return fabsf(x); }
static inline double ABS(double x) { return fabs(x); }

//! 0x004C9E54 sub_main_004C9E54
extern "C" undefined4 sub_main_004C9E54(int param_1,float *param_2)
{
    int k52 = 0;
    int iVar2;
    s32 param_1_c = param_1;
    float * param_2_t68 = param_2;
    float *pfVar1;
    float*param_2_c = param_2_t68;
    float fVar3;
    float fVar4;
    float fVar5;
    float param_2_t72 = *param_2_c;
    float param_2_t72_t52 = param_2_t72;
    iVar2 = k52;
    float * h0 = param_2_c;
    fVar3 = (h0[3] + param_2_t72_t52) * 0.5;
    fVar4 = (h0[1] + h0[4]) * 0.5;
    fVar5 = (h0[2] + h0[5]) * 0.5;
    do {
        pfVar1 = (float *)(param_1_c + iVar2 * 0x10);
        if (fVar4 * pfVar1[1] + pfVar1[2] * fVar5 + pfVar1[3] + *pfVar1 * fVar3 < -(ABS((param_2[3] - fVar3) * *pfVar1) + (ABS((param_2[4] - fVar4) * pfVar1[1]) + ABS((param_2[5] - fVar5) * pfVar1[2])))) {
            return 1;
        }
        iVar2 = iVar2 + 1;
    } while (iVar2 < 6);
    return 0;
}

