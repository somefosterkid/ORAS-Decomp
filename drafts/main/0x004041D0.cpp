//@flags: fpreg
//! 0x004041D0 sub_main_004041D0
#include "types.h"
#include "InlineCopy.h"
#include "Unk_main_vtable_005D47C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004041D0(undefined1 *param_1,undefined1 param_2,Unk_main_vtable_005D47C0 *param_3, undefined2 param_4,undefined1 param_5,ushort param_6,ushort param_7, undefined1 param_8,undefined4 *param_9)
{
    undefined4 uVar1;
    undefined4 uVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    undefined4 uVar6;
    undefined4 uVar7;
    *param_1 = param_2;
    *(short *)(param_1 + 2) = (short)param_3;
    *(undefined2 *)(param_1 + 4) = param_4;
    param_1[6] = param_5;
    {
        ushort w = *(ushort *)(param_1 + 8);
        w = (param_6 & 0xf) | (w & ~0xf);
        w = (w & ~0xf0) | ((param_7 << 4) & 0xf0);
        *(ushort *)(param_1 + 8) = w;
    }
    param_1[9] = param_8;
    {
        u32 t0=param_9[0],t1=param_9[1],t2=param_9[2],t3=param_9[3],t4=param_9[4],t5=param_9[5],t6=param_9[6],t7=param_9[7];
        ((u32 *)(param_1 + 0xc))[0]=t0;
        ((u32 *)(param_1 + 0xc))[1]=t1;
        ((u32 *)(param_1 + 0xc))[2]=t2;
        ((u32 *)(param_1 + 0xc))[3]=t3;
        ((u32 *)(param_1 + 0xc))[4]=t4;
        ((u32 *)(param_1 + 0xc))[5]=t5;
        ((u32 *)(param_1 + 0xc))[6]=t6;
        ((u32 *)(param_1 + 0xc))[7]=t7;
    }
    CopyBlockTo<u32, 3>((u32 *)(param_1 + 0x2c), (const u32 *)(param_9 + 8));
}
