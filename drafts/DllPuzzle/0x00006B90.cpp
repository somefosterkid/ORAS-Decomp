//! DllPuzzle:0x00006B90 sub_DllPuzzle_00006B90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static inline void Part_sub_DllPuzzle_00006B90(u8 *param_1_c, float fVar1) {
    f32 vs2 = (*(float *)(param_1_c + 0xd0) - *(float *)(param_1_c + 200)) * fVar1;
    f32 vs3 = (*(float *)(param_1_c + 0xc4) - *(float *)(param_1_c + 0xcc)) * fVar1;
    *(float *)(param_1_c + 0xd4) = vs2;
    *(float *)(param_1_c + 0xd8) = vs3;
}
//! DllPuzzle:0x00006B90 sub_DllPuzzle_00006B90
extern "C" void sub_DllPuzzle_00006B90(u8 *param_1,int param_2)
{
    int param_2_c2 = param_2;
    u8 *param_1_c2 = param_1;
    int param_2_c = param_2_c2;
    float fVar1;
    u8* iVar2;
    u8* param_1_c;
    u8* iVar3;
    param_1_c = param_1_c2;
    undefined4 uVar4;
    fVar1 = 2.500000000e-01f;
    iVar2 = param_1_c + param_2_c * 0xc;
    s16 held1 = *(char *)(iVar2 + 0x1644);
    char held1_t89 = held1;
    iVar3 = param_1_c + held1_t89 * 0x74;
    param_1_c = param_1_c + *(char *)(iVar2 + 0x1645) * 0x74;
    uVar4 = *(undefined4 *)(iVar3 + 0x90);
    *(undefined4 *)(iVar3 + 0x90) = *(undefined4 *)(param_1_c + 0x90);
    *(undefined4 *)(param_1_c + 0x90) = uVar4;
    uVar4 = *(undefined4 *)(param_1_c + 200);
    *(undefined4 *)(iVar3 + 0xcc) = *(undefined4 *)(param_1_c + 0xc4);
    *(undefined4 *)(iVar3 + 0xd0) = uVar4;
    uVar4 = *(undefined4 *)(iVar3 + 200);
    *(undefined4 *)(param_1_c + 0xcc) = *(undefined4 *)(iVar3 + 0xc4);
    *(undefined4 *)(param_1_c + 0xd0) = uVar4;
    f32 vs0 = (*(float *)(iVar3 + 0xd0) - *(float *)(iVar3 + 200)) * fVar1;
    f32 vs1 = (*(float *)(iVar3 + 0xc4) - *(float *)(iVar3 + 0xcc)) * fVar1;
    *(float *)(iVar3 + 0xd4) = vs0;
    *(float *)(iVar3 + 0xd8) = vs1;
    Part_sub_DllPuzzle_00006B90(param_1_c, fVar1);
    uVar4 = *(undefined4 *)(iVar3 + 0xdc);
    *(undefined4 *)(iVar3 + 0xdc) = *(undefined4 *)(param_1_c + 0xdc);
    *(undefined4 *)(param_1_c + 0xdc) = uVar4;
    uVar4 = *(undefined4 *)(iVar3 + 0xe0);
    *(undefined4 *)(iVar3 + 0xe0) = *(undefined4 *)(param_1_c + 0xe0);
    *(undefined4 *)(param_1_c + 0xe0) = uVar4;
    uVar4 = *(undefined4 *)(iVar3 + 0xe4);
    *(undefined4 *)(iVar3 + 0xe4) = *(undefined4 *)(param_1_c + 0xe4);
    *(undefined4 *)(param_1_c + 0xe4) = uVar4;
    uVar4 = *(undefined4 *)(iVar3 + 0xe8);
    *(undefined4 *)(iVar3 + 0xe8) = *(undefined4 *)(param_1_c + 0xe8);
    *(undefined4 *)(param_1_c + 0xe8) = uVar4;
}

