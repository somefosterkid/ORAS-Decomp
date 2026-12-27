//! DllField:0x00075760 sub_DllField_00075760
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000F50(...);
extern "C" int sub_DllField_00075760(undefined4 param_1,u16 *param_2) {
    u16 *param_2_c = param_2;
    u16 *param_2_t = (u16 *)param_2_c;
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    float fVar5;
    float fVar6;
    float fStack_20;
    float afStack_1c;
    fVar5 = *(float *)(param_2_c + 6);
    u16 kind = param_2_c[0];
    if (kind == 0) {
        fVar6 = *(float *)(param_2_c + 2);
    } else {
        fVar6 = *(float *)(param_2_c + 8);
    }
    float fVar3_t16 = fVar5;
    iVar3 = (int)fVar3_t16;
    iVar4 = (int)fVar6;
    if (*param_2_c == 1) {
        sub_DllField_00000F50(param_1,param_2_t + 2,&fStack_20,&afStack_1c);
        iVar4 = iVar4 + (int)afStack_1c;
        iVar3 = iVar3 + (int)fStack_20;
    }
    if (iVar4 < 0) {
        iVar4 = -iVar4;
    }
    s32 rhs = (longlong)iVar4;
    iVar1 = (int)((ulonglong)((longlong)0x38E38E39U * rhs) >> 0x20);
    if (iVar3 < 0) {
        iVar3 = -iVar3;
    }
    iVar2 = (int)((ulonglong)((longlong)0x38E38E39U * (longlong)iVar3) >> 0x20);
    iVar4 = (int)((ulonglong) ((longlong)0x38E38E39U * (longlong)(iVar4 + ((iVar1 >> 2) - (iVar1 >> 0x1f)) * -0x12)) >> 0x20);
    iVar3 = (int)((ulonglong) ((longlong)0x38E38E39U * (longlong)(iVar3 + ((iVar2 >> 2) - (iVar2 >> 0x1f)) * -0x12)) >> 0x20);
    iVar4 = (iVar4 >> 1) - (iVar4 >> 0x1f);
    if (fVar6 < 0.000000000e+00f) {
        iVar4 = 1 - iVar4;
    }
    iVar3 = (iVar3 >> 1) - (iVar3 >> 0x1f);
    if (fVar5 < 0.000000000e+00f) {
        iVar3 = 1 - iVar3;
    }
    return iVar4 + iVar3 * 2;
}

