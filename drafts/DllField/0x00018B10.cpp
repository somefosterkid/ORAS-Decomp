//! DllField:0x00018B10 sub_DllField_00018B10
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }
static inline uint ihget_llField_00018B10_0_c(int p) { return *(uint *)(p + 0x28); }
static inline float ihget_llField_00018B10_1_c(int p) { return *(float *)(p + 0x1c); }
static inline float ihget_llField_00018B10_2_c(int p) { return *(float *)(p + 0x20); }
extern "C" void sub_DllField_00018B10(int param_1,int param_2)
{
    float fVar1;
    s32 uVar2;
    float fVar3;
    float fVar4;
    bool r;
    fVar1 = 0.0f;
    *(int *)(param_1 + 0x7b8) = param_2;
    if (param_2 == 0) {
        *(undefined1 *)(param_1 + 0x6bc) = 9;
        *(undefined1 *)(param_1 + 0x6bd) = 9;
        *(float *)(param_1 + 0x6b8) = fVar1;
        *(float *)(param_1 + 0x6b0) = fVar1;
        *(float *)(param_1 + 0x6b4) = fVar1;
        return;
    }
    if (nw::ut::CheckFlag<u32>(ihget_llField_00018B10_0_c(param_2), 1U)) {
        uVar2 = 2;
    } else if (nw::ut::CheckFlag<u32>(ihget_llField_00018B10_0_c(param_2), 2U)) {
        uVar2 = 3;
    } else {
        uVar2 = 9;
    }
    *(undefined1 *)(param_1 + 0x6bc) = uVar2;
    if (nw::ut::CheckFlag<u32>(ihget_llField_00018B10_0_c(param_2), 4U)) {
        uVar2 = 0;
    } else if (nw::ut::CheckFlag<u32>(ihget_llField_00018B10_0_c(param_2), 8U)) {
        uVar2 = 1;
    } else {
        uVar2 = 9;
    }
    *(undefined1 *)(param_1 + 0x6bd) = uVar2;
    fVar3 = ihget_llField_00018B10_2_c(param_2);
    int h0 = param_2;
    fVar4 = ihget_llField_00018B10_1_c(h0);
    *(float *)(param_1 + 0x6b8) = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1);
    *(float *)(param_1 + 0x6b0) = fVar4;
    *(float *)(param_1 + 0x6b4) = fVar3;
    if (h0 == param_1 + 0x740) {
        r = false;
    } else {
        r = true;
    }
    *(bool *)(param_1 + 0x6be) = r;
    return;
}

