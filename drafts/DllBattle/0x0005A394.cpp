//! DllBattle:0x0005A394 sub_DllBattle_0005A394
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00063FB4(...);
static inline void Part_sub_DllBattle_0005A394(int param_1, int param_3, int param_2_c32) {
    if (!(*(uint *)(param_1 + 0x34) < 6)) {
        sub_DllBattle_000003A8(0, 0, 0);
    } else {
        {
            
            *(char *)(param_1 + *(uint *)(((int) (param_1 + 0x8)) + 0x2C) * 2 + 0x26) = (char)param_2_c32;
            *(char *)(param_1 + *(int *)(((int) (param_1 + 0x8)) + 0x2C) * 2 + 0x27) = (char)param_3;
            *(int *)(((int) (param_1 + 0x8)) + 0x2C) = *(int *)(((int) (param_1 + 0x8)) + 0x2C) + 1;
        }
    }
}
//! DllBattle:0x0005A394 sub_DllBattle_0005A394
extern "C" void sub_DllBattle_0005A394(int param_1,int param_2,int param_3)
{
    int param_2_c32;
    s32 iVar1;
    int iVar2;
    undefined1 uStack_20[5];
    param_2_c32 = param_2;
    iVar2 = param_2_c32 * 5 + param_1;
    sub_DllBattle_00063FB4(&uStack_20[0],iVar2 + 8);
    iVar1 = param_3 * 5 + param_1;
    *(undefined1 *)(iVar2 + 8) = *(undefined1 *)(iVar1 + 8);
    *(undefined1 *)(iVar1 + 8) = uStack_20[0];
    *(undefined1 *)(iVar2 + 9) = *(undefined1 *)(iVar1 + 9);
    *(undefined1 *)(iVar1 + 9) = uStack_20[1];
    Part_sub_DllBattle_0005A394(param_1, param_3, param_2_c32);
    *(undefined1 *)(param_1 + param_2_c32 + 0x7c) = 1;
}

