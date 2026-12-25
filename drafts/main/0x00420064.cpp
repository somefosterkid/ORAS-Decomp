//! 0x00420064 sub_main_00420064
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0042007C(void);
extern "C" undefined4 sub_main_00420064(void)
{
    undefined4 uVar1;
    int ua_r4;
    bool in_ZR;
    if (in_ZR) {
        (**(code **)(**(int **)(ua_r4 + 0x1c) + 0x18))(*(int **)(ua_r4 + 0x1c));
        return 0;
    }
    *(int *)(ua_r4 + 4) = *(int *)(ua_r4 + 4) + 1;
    return 0;
}

