//@flags: fpreg
//! DllField:0x00056E68 sub_DllField_00056E68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00001048(...);
extern "C" int sub_DllField_00002C88(...);
extern "C" int sub_DllField_00002D40(...);
//! DllField:0x00056E68 sub_DllField_00056E68
extern "C" int sub_DllField_00056E68(undefined4 param_1,u8 *param_2)
{
    u8* param_2_c84;
    int iVar2;
    undefined4 uVar3;
    u16 asStack_20 [6];
    uint uVar1;
    u16 key = (u16)*(uint *)(param_2 + 4);
    iVar2 = sub_DllField_00001048();
    s32 iVar2_t9 = iVar2;
    uVar3 = **(undefined4 **)(iVar2_t9 + 0x1c);
    s32 base = **(int **)(*(int *)(iVar2 + 0xc) + 0x1c) + 0x1beb4;
    u16 key_in = key;
    sub_DllField_00002D40 (**(int **)(*(int *)(iVar2 + 0xc) + 0x1c) + 0x1beb4,key_in,asStack_20);
    iVar2 = 0;
    uVar1 = 0;
    do {
        if (asStack_20[uVar1] != 0) {
            sub_DllField_00002C88(uVar3,iVar2,(u16)asStack_20[uVar1]);
            iVar2 = iVar2 + 1;
        }
        uVar1 = uVar1 + 1;
    } while (uVar1 < 6);
    return iVar2;
}

