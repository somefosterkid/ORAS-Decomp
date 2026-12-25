//! 0x00183EF0 sub_main_00183EF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00183EF0 sub_main_00183EF0
// The game routine reads an inline operand word at its return address (lr) and
// post-increments it; the pointer is modelled as an explicit cursor parameter.
extern "C" uint sub_main_00183EF0(uint param_1, uint param_2, uint *in_lr)
{
    uint t;
    uint uVar1;
    bool bVar2;
    if ((((int)((uint) (*in_lr++)) < 0) || (t = param_2 * 2, t < 0xff000001)) && (param_1 * 2 < 0xff000001)) {
        if (param_1 * 2 == 0xff000000) {
            uVar1 = (param_1 >> 0x1f) * 3 + 2;
            if (t == 0xff000000) {
                uVar1 = uVar1 + (param_2 >> 0x1f) + 1;
            }
        } else {
            uVar1 = param_2 >> 0x1f;
        }
    } else {
        uVar1 = 8;
    }
    uVar1 = ((uint) (*in_lr++)) >> uVar1 * 3 & 7;
    switch (uVar1) {
    case 4:
        break;
    case 5:
        param_2 = param_1;
        break;
    case 6:
    case 7:
        return 0x7fc00000;
    default:
        uVar1 = (*(code *)(in_lr + uVar1))();
        return uVar1;
    }
    bVar2 = ((u8)(u32)(param_2 >> 0x1f));
    uVar1 = param_2 * 2;
    if (uVar1 != 0) {
        bVar2 = uVar1 < 0x1000001;
    }
    if (bVar2 && (uVar1 != 0 && uVar1 != 0x1000000)) {
        param_2 = 0;
    }
    return param_1;
}
