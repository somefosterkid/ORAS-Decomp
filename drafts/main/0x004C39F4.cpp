//! 0x004C39F4 sub_main_004C39F4
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }

static __forceinline void Step1(u8 *param_2, float fVar4, float fVar5, float fVar6, float fVar3_s) {
    *(float *)(param_2 + 0xe4) = fVar5 * fVar6;
            {
                float *rt_0 = (float *)(param_2 + 0xdc);
                rt_0[0] = fVar3_s * fVar6;
                rt_0[1] = fVar4 * fVar6;
            }
}
extern "C" uint sub_main_004C39F4(u8 *param_1,u8 *param_2,u8 *param_3,uint param_4)
{
    float *pfVar1;
    float *pfVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    u8 *param_2_iF8 = param_2 + 248;
    fVar3 = *(float *)param_3;
    float fVar3_s = fVar3;
    {
        u8 *sb0 = param_2 + 0xE8;
        pfVar1 = (float *)(sb0 + 0x0);
        switch (*(undefined4 *)(*(int *)param_1 + 0x14)) {
        case 0:
            pfVar2 = (float *)(param_2 + 0xbc);
            fVar4 = *(float *)(param_3 + 4);
            fVar5 = *(float *)(param_3 + 8);
            fVar6 = *(float *)(param_3 + 0xc);
            break;
        case 1:
            pfVar2 = (float *)(param_2 + 0xcc);
            fVar4 = *(float *)(param_3 + 4);
            fVar5 = *(float *)(param_3 + 8);
            fVar6 = *(float *)(param_3 + 0xc);
            break;
        case 2:
            fVar4 = *(float *)(param_3 + 4);
            fVar5 = *(float *)(param_3 + 8);
            fVar6 = 1.0 / SQRT(fVar3 * fVar3_s + fVar4 * fVar4 + fVar5 * fVar5);
            Step1(param_2, fVar4, fVar5, fVar6, fVar3_s);
            return (uint)pfVar1;
        case 3:
            *pfVar1 = fVar3_s;
            return (uint)pfVar1;
        case 4:
            *(float *)(sb0 + 0x4) = fVar3_s;
            return (uint)pfVar1;
        case 5:
            *(float *)(sb0 + 0x8) = fVar3_s;
            return (uint)pfVar1;
        case 6:
            *(float *)(param_2_iF8) = fVar3_s;
            return (uint)pfVar1;
        case 7:
            *(float *)(param_2_iF8 + 4) = fVar3_s;
            return (uint)pfVar1;
        default:
            return (uint)pfVar1;
        }
    }
    *pfVar2 = fVar3_s;
    pfVar2[1] = fVar4;
    pfVar2[2] = fVar5;
    pfVar2[3] = fVar6;
    return (uint)pfVar1;
}

