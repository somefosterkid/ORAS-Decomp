//@flags: O2
//! 0x002F09AC sub_main_002F09AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004C2C10(int *param_1);
static void sub_main_002F09AC_body(u8 *param_1, s32 k0) {
    int *piVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iStack_20;
    iVar4 = *(int *)(param_1 + 0x5c);
    iVar3 = 0;
    iVar5 = *(int *)(*(int *)(param_1 + 0x54) + 0x18);
    if (0 < iVar5) {
        do {
            *(int *)(*(int *)(param_1 + 0x68) + iVar3 * 4) = iVar4;
            piVar1 = (int *)(*(int *)(param_1 + 0x54) + 0x1c);
            iVar2 = *piVar1;
            if (iVar2 == 0) {
                iVar2 = 0;
            } else {
                iVar2 = (int)piVar1 + iVar2;
            }
            iStack_20 = 0;
            if (iVar2 != 0) {
                piVar1 = (int *)(iVar2 + iVar3 * 0x10 + 0x28);
                if ((iStack_20 = *piVar1) == 0) {
                    iStack_20 = 0;
                } else {
                    iStack_20 = (int)piVar1 + iStack_20;
                }
            }
            iVar2 = sub_main_004C2C10(&iStack_20);
            iVar4 = iVar4 + ((iVar2 + k0 + 3U) & 0xfffffffc);
            iVar3 = iVar3 + 1;
        } while (iVar3 < iVar5);
    }
    return;
}

extern "C" void sub_main_002F09AC(u8 *param_1) {
    u8 * param_1_l = param_1;
    sub_main_002F09AC_body(param_1_l, 8);
}
