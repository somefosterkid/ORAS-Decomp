//@flags: O2
//! DllPokeList:0x00007C3C sub_DllPokeList_00007C3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPokeList_000001A4(int, int);
extern "C" int sub_DllPokeList_000001C4(...);
extern "C" int sub_DllPokeList_00000264(int, int, int);
extern "C" undefined4 sub_DllPokeList_0000026C(int);
extern "C" int sub_DllPokeList_00000274(int, int, int, int, int, int);
extern u8 data_DllPokeList_000116E8[];
static inline int ihget_okeList_00007C3C_0_c(u8 * p) { return *(int *)(p + 0x3c); }
static inline int ihget_okeList_00007C3C_1_c(int p) { return *(int *)(p + 4); }
extern "C" void sub_DllPokeList_00007C3C(u8 *param_1,uint param_2)
{
    undefined4 uVar1;
    uint uVar2;
    int iVar3;
    iVar3 = ihget_okeList_00007C3C_0_c(param_1);
    sub_DllPokeList_000001A4(iVar3 + 0xc,0);
    sub_DllPokeList_000001C4(iVar3 + 0xc);
    uVar1 = sub_DllPokeList_0000026C(iVar3 + 0xc);
    if (6 <= param_2) {
        sub_DllPokeList_00000264(0, 0, 0);
        param_2 = 0;
    }
    s32 arg1_4 = 2;
    sub_DllPokeList_00000274 (uVar1,0,0xffffffff,*(undefined4 *)(data_DllPokeList_000116E8 + param_2 * 0x70 + 4),arg1_4,0x16a);
    uVar2 = 0;
    for (;;) {
        if (*(byte *)(ihget_okeList_00007C3C_1_c(iVar3) + uVar2 + 0x43) != param_2) {
            uVar2 = uVar2 + 1 & 0xff;
            if (uVar2 >= 8) {
                sub_DllPokeList_00000264(0, 0, 0);
                uVar2 = 9;
                break;
            }
        } else {
            break;
        }
    }
    {
        undefined1 *at_0 = (undefined1 *)(uVar2 + iVar3 + 0xbc);
        *at_0 = 1;
    }
}

