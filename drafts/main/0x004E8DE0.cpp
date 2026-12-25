//@flags: O2
//! 0x004E8DE0 sub_main_004E8DE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004E8DE0 sub_main_004E8DE0
static __forceinline int Value2(uint uvar2_1_1, int param_1_1_1) { return ! ( uvar2_1_1 < 0x18 ) ? 0 : param_1_1_1 + uvar2_1_1 * 0x108 + 0x104; }
static __forceinline int Value1(uint uvar2_1, int param_1_1) { return Value2(uvar2_1, param_1_1); }
extern "C" int sub_main_004E8DE0(int param_1)
{
    int iVar1;
    uint uVar2;
    iVar1 = 0;
    uVar2 = 0;
    do {
        int iVar3;
        iVar3 = Value1(uVar2, param_1);
        uVar2 = uVar2 + 1;
        if (*(short *)(iVar3 + 2) != 0) {
            iVar1 = iVar1 + 1;
        }
    } while (uVar2 < 0x18);
    return iVar1;
}

