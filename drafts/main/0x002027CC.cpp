//! 0x002027CC sub_main_002027CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static inline void Part_sub_main_002027CC(u8 *param_1, float fVar3, float h5, float h10) {
    int iVar1;
    short h3 = (short)(int)h10;
    short h2 = (short)(int)fVar3;
    u8 h6 = (int)h5;
    int * h11 = (int *)(param_1 + 4);
    u8 h12 = h6;
    u8 h0 = h12;
    short h7 = (short)h0;
    iVar1 = *h11;
    *(short *)(iVar1 + 0xe) = h7;
    h7 = h2;
    s32 h1 = iVar1 + 0x12;
    int h4 = iVar1;
    *(short *)(h4 + 0x10) = h7;
    *(short *)(h1) = h3;
}
extern "C" void sub_main_002027CC(u8 *param_1,float *param_2)
{
    float * h8;
    float *param_2_c = param_2;
    float fVar2;
    float fVar3;
    float h5 = *param_2_c;
    h8 = param_2_c;
    float h9 = h8[2];
    float h10 = h8[1];
    fVar2 = h9;
    fVar3 = h10;
    h10 = fVar2;
    Part_sub_main_002027CC(param_1, fVar3, h5, h10);
}

