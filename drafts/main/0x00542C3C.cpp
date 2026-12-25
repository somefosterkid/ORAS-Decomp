//@flags: O2
//! 0x00542C3C sub_main_00542C3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined8 sub_main_00542C3C(undefined4 param_1,u8 *param_2,int param_3)
{
    int iVar3 = *(int *)(param_2 + 8);
    int tmp_ld = *(int *)(param_2 + 0xc);
    u32 lo = 0;
    u32 hi = 0;
    if (iVar3 != 0 && tmp_ld != 0) {
            int idx = *(int *)(iVar3 + 0x1c);
            int iVar2 = *(int *)(*(int *)(tmp_ld + 0x164) + idx * 4);
        u32 m = *(u32 *)(*(int *)(iVar2 + 8) + 0x2d4);
        u32 t = (m & 0xfc3fffff) << 3;
        u32 w = ((((*(u32 *)(iVar2 + 0x1c) >> 2) | (0 << 30)) & 7) | t) & 0x1fffffff;
        u32 f = *(u32 *)(*(int *)(iVar2 + 0x2c) + 0x20);
        u32 b = (u32)*(byte *)(iVar3 + 0x25);
        lo = w << 24;
        hi = (0 << 24) | (w >> 8) | ((f << 30) >> 8) | ((b << 28) >> 11);
    }
    return ((ulonglong)(hi | ((u32)param_3 << 24)) << 32) | (ulonglong)lo;
}
