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
    s32 h13;
    float *pfVar1;
    float *pfVar2;
    int iVar3;
    uint uVar4;
    int iVar5;
    uint uVar6;
    float fVar7;
    float fVar8;
    float afStack_18 [2];
    byte * h12;
    uint h0 = (uint)*param_3;
    ushort h18 = param_3[1];
    int h1 = (int)&data_0062B2F0;
    iVar3 = (h1) + param_4 * 10;
    uint h11 = (uint)h18;
    u32 h9 = (u32)(h11);
    byte * h5 = (byte *)(iVar3 + 9);
    byte * h8 = (byte *)(iVar3 + 8);
    uVar6 = (uint)*h8;
    float first2 = (float)h9;
    h12 = h5;
    uVar4 = (uint)*h12;
    afStack_18[0] = ((float)(u32)(h0));
    afStack_18[1] = first2;
    uVar6 = (uint)*(byte *)(iVar3 + 8);
    iVar5 = iVar3 + uVar6;
    pfVar2 = (float *)(param_1 + uVar6 * 4);
    u32 h2 = iVar3 + uVar4;
    h13 = iVar5 + 6;
    byte * h6 = (byte *)(h13);
    uint h20 = (uint)*h6;
    fVar7 = (float)(u32)(h20);
    pfVar1 = (float *)(param_1 + (s16)uVar4 * 4);
    iVar3 = h2;
    pfVar2[2] = fVar7;
    pfVar2[6] = fVar7;
    fVar7 = (float)(u32)((uint)*(byte *)(iVar3 + 6));
    pfVar1[4] = fVar7;
    pfVar1[6] = fVar7;
    fVar8 = (float)(int)((uint)*(byte *)(iVar5 + 4) - (uint)*(byte *)(iVar5 + 6));
    fVar7 = (float)(u32)((uint)*(byte *)(iVar5 + 6));
    float h14 = *param_2;
    u8 uVar6_in = uVar6;
    float h19 = afStack_18[uVar6_in];
    fVar7 = h14 / (fVar8 * h19) + fVar7;
    pfVar2[4] = fVar7;
    *pfVar2 = fVar7;
    float h7 = param_2[1];
    int h21 = (int)((uint)*(byte *)(iVar3 + 2) - (uint)*(byte *)(iVar3 + 6));
    param_4 = h21;
    float h4 = afStack_18[uVar4];
    fVar8 = (float)param_4;
    byte h22 = *(byte *)(iVar3 + 6);
    fVar7 = (float)(u32)((uint)h22);
    fVar7 = ((f32) (h7 / (h4 * fVar8))) + fVar7;
    pfVar1[2] = fVar7;
    *pfVar1 = fVar7;
    return;
}

