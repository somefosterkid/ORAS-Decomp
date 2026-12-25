//! DllField:0x00038E78 sub_DllField_00038E78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllField:0x00038E78 sub_DllField_00038E78
extern "C" void sub_DllField_00038E78(u8 *param_1)
{
    int iVar1;
    uint uVar2;
    uVar2 = 0;
    if (*(char *)(param_1 + 0x1d8) != '\0') {
        {
            f32 *at_0 = (f32 *)(param_1 + 0x128);
            *at_0 = 0.0f;
        }
    }
    do {
        u8 n = uVar2;
        u8 *obj;
        if (param_1[n + 0x1c0] == 1 && (obj = ((u8 **)(param_1 + 0x1c4))[n]) != 0 && obj[0x1cc] != 0) {
            *(f32 *)(obj + 0x128) = 0.0f;
        }
        uVar2 = uVar2 + 1;
    } while (uVar2 < 2);
    return;
}

