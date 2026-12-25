//! 0x0038F928 sub_main_0038F928
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00382FD4(...);
extern "C" void sub_main_00383608(...);
//! 0x0038F928 sub_main_0038F928
extern "C" void sub_main_0038F928(u8 *param_1,u8 *param_2,undefined4 param_3)
{
    undefined4 param_3_c2 = param_3;
    undefined4 param_3_c94 = param_3_c2;
    undefined4 param_3_c = param_3_c94;
    undefined4 uVar2;
    undefined4 uVar3;
    u32 iVar1;
    iVar1 = *(int *)(param_1 + 0x50);
    if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x178) + 8);
        u32 arg2_0 = iVar1;
        u32 a_60 = iVar1;
        sub_main_00383608(a_60,0,param_2,uVar3,param_3_c);
        sub_main_00382FD4(arg2_0,0,param_2,uVar3,param_3_c);
        uVar2 = *(undefined4 *)(param_1 + 0x50);
        undefined4 a_37 = uVar2;
        undefined4 arg1_0 = uVar2;
        sub_main_00383608(a_37,2,param_2,uVar3,param_3_c);
        sub_main_00382FD4(arg1_0,2,param_2,uVar3,param_3_c);
    }
    return;
}

