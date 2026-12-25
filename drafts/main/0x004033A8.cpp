//! 0x004033A8 sub_main_004033A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_004033A8(uint param_1,undefined4 param_2)
{
    int kHeld0 = 0;
    int kHeld1 = 1;
    param_1 = param_1 >> 0x18;
    switch (param_2) {
    case 0:
        if ((param_1 != 0x53 && param_1 != 0x55) && (param_1 != 0x56 && param_1 != 0x5e)) {
            return kHeld0;
        }
        break;
    case 1:
        if ((param_1 != 0x54 && param_1 != 0x57) && (param_1 != 0x58 && param_1 != 0x5e)) {
            return kHeld0;
        }
        break;
    case 2:
        if ((param_1 != 0x52 && param_1 != 0x56) && (param_1 != 0x58 && param_1 != 0x5f)) {
            return kHeld0;
        }
        break;
    case 3:
        if ((param_1 != 0x51 && param_1 != 0x55) && (param_1 != 0x57 && param_1 != 0x5f)) {
            return kHeld0;
        }
        break;
    case 4:
        if ((param_1 != 0x56 && param_1 != 0x52) && ((param_1 != 0x53 && param_1 != 0x5e) && param_1 != 0x5f)) {
            return kHeld0;
        }
        break;
    case 5:
        if ((param_1 != 0x55 && param_1 != 0x51) && ((param_1 != 0x53 && param_1 != 0x5e) && param_1 != 0x5f)) {
            return kHeld0;
        }
        break;
    case 6:
        if ((param_1 != 0x58 && param_1 != 0x52) && ((param_1 != 0x54 && param_1 != 0x5e) && param_1 != 0x5f)) {
            return kHeld0;
        }
        break;
    case 7:
        if ((param_1 != 0x57 && param_1 != 0x51) && ((param_1 != 0x54 && param_1 != 0x5e) && param_1 != 0x5f)) {
            return kHeld0;
        }
        break;
    default:
          return 0;
    }
    return kHeld1;
}

