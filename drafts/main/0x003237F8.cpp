//@flags: fpreg
//! 0x003237F8 sub_main_003237F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0032370C;
extern "C" int data_0062B2F0;
extern "C" void sub_main_003237F8(int param_1,float *param_2,ushort *param_3,int param_4)
{
    float *pfVar1;
    float *pfVar2;
    int iVar3;
    uint uVar4;
    int iVar5;
    uint uVar6;
    float fVar7;
    float fVar8;
    float afStack_18 [2];
    iVar3 = ((int)&data_0062B2F0) + param_4 * 10;
    uVar6 = (uint)*(byte *)(iVar3 + 8);
    uVar4 = (uint)*(byte *)(iVar3 + 9);
    float first2 = (float)(u32)((uint)param_3[1]);
    afStack_18[0] = ((float)(u32)((uint)*param_3));
    afStack_18[1] = first2;
    uVar6 = (uint)*(byte *)(iVar3 + 8);
    iVar5 = iVar3 + uVar6;
    pfVar2 = (float *)(param_1 + uVar6 * 4);
    iVar3 = iVar3 + uVar4;
    pfVar1 = (float *)(param_1 + uVar4 * 4);
    fVar7 = (float)(u32)((uint)*(byte *)(iVar5 + 6));
    pfVar2[2] = fVar7;
    pfVar2[6] = fVar7;
    fVar7 = (float)(u32)((uint)*(byte *)(iVar3 + 6));
    pfVar1[4] = fVar7;
    pfVar1[6] = fVar7;
    fVar8 = (float)(int)((uint)*(byte *)(iVar5 + 4) - (uint)*(byte *)(iVar5 + 6));
    fVar7 = (float)(u32)((uint)*(byte *)(iVar5 + 6));
    uint uVar6_in = uVar6;
    fVar7 = *param_2 / (fVar8 * afStack_18[uVar6_in]) + fVar7;
    pfVar2[4] = fVar7;
    *pfVar2 = fVar7;
    fVar8 = (float)(int)((uint)*(byte *)(iVar3 + 2) - (uint)*(byte *)(iVar3 + 6));
    fVar7 = (float)(u32)((uint)*(byte *)(iVar3 + 6));
    fVar7 = param_2[1] / (fVar8 * afStack_18[uVar4]) + fVar7;
    pfVar1[2] = fVar7;
    *pfVar1 = fVar7;
    return;
}

