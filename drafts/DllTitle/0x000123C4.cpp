//@flags: O2
//! DllTitle:0x000123C4 sub_DllTitle_000123C4
#include "types.h"
extern "C" u64 sub_0015EB98(void);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTitle_00000180(u8 *);
extern "C" void sub_DllTitle_00000188(u8 *);
extern "C" ulonglong sub_DllTitle_00000320(int);
extern "C" undefined8 sub_DllTitle_00012B48(longlong *, int, int, int, int);
//! DllTitle:0x000123C4 sub_DllTitle_000123C4
extern "C" undefined4 sub_DllTitle_000123C4(u8 *param_1)
{
    undefined4 uVar1;
    longlong lStack_18;
    if (*(int *)(param_1 + 0xc) == 6) {
        uVar1 = 1;
    } else if (*(int *)(param_1 + 0xc) == 3) {
ulonglong t = sub_0015EB98();
        s32 hi = (s32)(t >> 32);
        // t * 3 + ((t * K) >> 32), grouped the way the game accumulates it
        u32 lo = (u32)t;
        ulonglong x = (ulonglong)((longlong)hi * (longlong)0xBAD34AEEu) + (ulonglong)lo * 3u;
        lStack_18 = (longlong)(((ulonglong) ((((ulonglong)lo * 0xBAD34AEEu) >> 32) + ((ulonglong)((u32)hi * 3u) << 32))) + x);
        longlong* a_97 = &lStack_18;
        int ld0 = (int)0xe353f7cf; undefined8 uVar4 = sub_DllTitle_00012B48(a_97, 7, ld0, 0x20c49ba5, 7);
        *(undefined8 *)(param_1 + 0x150) = uVar4;
        sub_DllTitle_00000180(param_1);
        *(undefined4 *)(param_1 + 0xc) = 6;
        sub_DllTitle_00000188(param_1);
        uVar1 = 1;
    } else {
        uVar1 = 0;
    }
    return uVar1;
}
