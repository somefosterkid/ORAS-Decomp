//@flags: O2
//! 0x0033F0A0 sub_main_0033F0A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0033DD4C(int, int, int, int);
extern "C" void sub_main_0033E87C(int param_1,int param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5);
extern "C" undefined8 sub_main_00361A10(void* a, u32 b, u32 c, u32 d);
extern "C" void sub_main_00363334(int param_1,int param_2,uint param_3,int param_4);
static inline void Part_sub_main_0033F0A0(u8 *param_1, int iVar2) {
    if (iVar2 == 0 || param_1 == 0) {
        return;
    }
}
extern "C" void sub_main_0033F0A0(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    undefined4 uVar1;
    int iVar2;
    if ((iVar2 = *(int *)(param_1 + 0x24)) != 0) {
        param_1 = *(u8 * *)(iVar2 + 4);
    }
    if (iVar2 == 0 && param_1 != 0) {
    } else if (param_1 != 0) {
        *(undefined1 *)(param_1 + 0x2d) = 0;
        iVar2 = *(int *)(iVar2 + 4);
        uVar1 = 1;
        *(undefined1 *)(iVar2 + 0xa2) = 1;
        if (*(int *)(iVar2 + 0x9c) != 1) {
            uVar1 = 3;
        }
        *(undefined4 *)(iVar2 + 0x94) = uVar1;
        {
            u32 k3 = 0x6e;
            sub_main_00361A10(*(void **)(iVar2 + 0x5c),0,k3,0);
        }
        {
            int k0 = 1;
            sub_main_0033DD4C(iVar2,k0,0,0x1f);
        }
        {
            int k1 = 0;
            int k2 = 0;
            sub_main_00363334(*(undefined4 *)(iVar2 + 0x5c),k1,*(undefined4 *)(iVar2 + 0x8c),k2);
        }
        s32 val = 0;
        sub_main_0033E87C(iVar2,0,*(undefined4 *)(iVar2 + 0x94),0,val);
    }
    Part_sub_main_0033F0A0(param_1, iVar2);
}

