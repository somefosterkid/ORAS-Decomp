//! DllTitle:0x00018E74 sub_DllTitle_00018E74
//@flags: O2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_0001F394;
extern "C" s32 sub_DllTitle_00018E74(undefined4 *param_1,undefined4 param_2)
{
    undefined4 h0 = (undefined4)&data_0001F394;
    undefined4 uVar1;
    undefined4 *puVar2;
    puVar2 = (undefined4 *)(**(code **)*param_1)(param_1,0x1c);
    uVar1 = (h0);
    if (puVar2 != (undefined4 *)0x0) {
        s32 h2 = 2;
        puVar2[5] = 0xffffffff;
        s32 h1 = 4;
        puVar2[1] = h1;
        *puVar2 = uVar1;
        puVar2[2] = (u16)h2;
        ((undefined4 * *)puVar2)[3] = param_1;
        undefined4 h3 = param_2;
        puVar2[h1] = h3;
    }
    return;
}

