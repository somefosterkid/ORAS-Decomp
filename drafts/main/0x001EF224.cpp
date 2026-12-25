//! 0x001EF224 sub_main_001EF224
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" u8 *sub_main_001EF224(u8 *param_1,uint param_2,Unk_main_vtable_005E1930 *param_3, Unk_main_vtable_005E1930 *param_4)
{
    int iVar1;
    *(Unk_main_vtable_005E1930 **)param_1 = param_3;
    *(uint *)(param_1 + 4) = param_2;
    *(Unk_main_vtable_005E1930 **)(param_1 + 8) = param_4;
    iVar1 = 0;
    for (; param_4 != (Unk_main_vtable_005E1930 *)0x0; param_4 = (Unk_main_vtable_005E1930 *)((uint)param_4 >> 1)) {
        if (((uint)param_4 & 1) != 0) {
            iVar1 = iVar1 + 1;
        }
    }
    *(int *)(param_1 + 0xc) = iVar1;
    *(undefined1 *)(param_1 + 0x10) = 0;
    u8 * param_1_in = param_1;
    *(undefined4 *)(param_1_in + 0x14) = 0;
    *(undefined1 *)(param_1_in + 0x18) = 0;
    *(undefined4 *)(param_1_in + 0x1c) = 0xffffffff;
    return param_1_in;
}

