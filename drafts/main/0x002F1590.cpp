//@flags: O2
//! 0x002F1590 sub_main_002F1590
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _ZN14Unk_Obj17CBaseC1EP8Unk_HeapP12Unk_Block0D0j(...);
extern "C" int sub_main_0031C5B4(int, int *);
extern int data_005DB5C8;
extern "C" int * sub_main_002F1590(int param_1,uint *param_2,undefined4 param_3,int *param_4)
{
    int iVar1;
    int *piVar2;
    uint uVar3;
    uint uVar4;
    if ((param_2 == (uint *)0x0) || ((~*param_2 & 0x400000a2) != 0)) {
        param_2 = (uint *)0x0;
    }
    piVar2 = (int *)0x0;
    iVar1 = (**(code **)(*param_4 + 8))(param_4,0x188,4);
    if (iVar1 != 0) {
        piVar2 = (int *)_ZN14Unk_Obj17CBaseC1EP8Unk_HeapP12Unk_Block0D0j(iVar1,param_4,param_2,param_3);
        piVar2[0x52] = 0;
        *piVar2 = (int)&data_005DB5C8;
        piVar2[0x5c] = 0;
        piVar2[0x5d] = 0;
        piVar2[0x5e] = 0;
        uVar3 = param_2[0x44];
        uVar4 = param_2[0x45];
        piVar2[0x5f] = param_2[0x43];
        piVar2[0x60] = uVar3;
        piVar2[0x61] = uVar4;
    }
    int param_1_c = param_1;
    (**(code **)(*piVar2 + 0x24))(piVar2,param_4);
    if (param_1_c != 0) {
        sub_main_0031C5B4(param_1_c,piVar2);
    }
    return piVar2;
}

