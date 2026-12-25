//@flags: fpreg
//! 0x003A4E04 sub_main_003A4E04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012742C(...);
extern "C" void sub_main_0032AE28(...);
extern "C" char sub_main_0032B44C(...);
//! 0x003A4E04 sub_main_003A4E04
extern "C" undefined4 sub_main_003A4E04(u8 * param_1, uint param_2, undefined4 param_3, undefined4 param_4) {
    u8 *param_1_c = param_1;
    if (param_2 < *(byte *)(param_1_c + 0x710)) {
        int iVar2 = *(int *)(param_1_c + 0x70c);
        int iVar3 = *(int *)(param_1_c + 0x708) + param_2 * 0x84;
        int iVar4 = iVar2 + param_2 * 4;
        sub_main_0032AE28(iVar3);
        sub_main_0012742C(iVar3,param_1_c + 0x528,param_1_c + 0x660);
        byte cVar1 = sub_main_0032B44C(iVar3,iVar4,param_3,param_4);
        if (cVar1 == '\0') {
            return 1;
        }
    }
    return 0;
}

