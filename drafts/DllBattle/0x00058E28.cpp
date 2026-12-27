//! DllBattle:0x00058E28 sub_DllBattle_00058E28
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }

extern "C" void sub_DllBattle_00058E28(float param_1,u8 *param_2,float *param_3,int param_4)
{
    int h1;
    u8 *param_2_in_238;
    float fVar1;
    h1 = param_4;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    param_2 = param_2 + h1 * 0xc;
    fVar5 = *(float *)(param_2 + 0x208);
    fVar7 = *(float *)(param_2 + 0x220);
    fVar3 = *(float *)(param_2 + 0x20c);
    fVar6 = *(float *)(param_2 + 0x224);
    u8 * param_2_in = param_2;
    float h0 = *(float *)(param_2_in + 0x238);
    {
        float h3 = *(float *)(param_2_in + 0x228);
        f32 vl3;
        fVar4 = (*(float *)(((u8 *) (param_2_in + 0x208)) + 0x0) + *(float *)(param_2_in + 0x220)) - h0;
        f32 vl4 = *(float *)(param_2_in + 0x224);
        f32 vl1;
        vl1 = h3;
        param_2_in_238 = param_2_in + 0x238;
        f32 vl5 = *(float *)(param_2_in_238 + 0x4);
        f32 vl2 = *(float *)(param_2_in_238 + 0x8);
        vl3 = *(float *)(((u8 *) (param_2_in + 0x208)) + 0x4);
        fVar1 = (((f32) (*(float *)(((u8 *) (param_2_in + 0x208)) + 0x8))) + vl1) - vl2;
        fVar2 = (vl4 + vl3) - vl5;
        {
            f32 fma0 = fVar4 * fVar4;
            float h2 = fVar2;
            f32 len = SQRT(fma0 + h2 * h2 + fVar1 * fVar1);
            param_1 = param_1 / len;
        }
        param_3[2] = (*(float *)(((u8 *) (param_2_in + 0x208)) + 0x8) + h3) - fVar1 * param_1;
    }
    {
        f32 fma3 = fVar4 * param_1;
        f32 fma4 = fVar2 * param_1;
        *param_3 = (fVar5 + fVar7) - fma3;
        f32 h4 = fVar3 + fVar6;
        param_3[1] = (h4) - fma4;
    }
    return;
}

