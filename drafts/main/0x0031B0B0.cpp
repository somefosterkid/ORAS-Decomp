//@flags: O2
//! 0x0031B0B0 sub_main_0031B0B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0031B0B0 sub_main_0031B0B0
extern "C" int sub_main_0031B0B0(int param_1)
{
    int k17 = 6;
    int iVar1;
    int iVar3;
    int iVar4;
    int *piVar5;
    iVar3 = 0;
    iVar4 = 0;
    if (*(int *)(param_1 + 0x38) <= 0) {
        iVar1 = 6;
    } else {
        int iVar6 = 0;
        do {
            if (!(*(int *)(param_1 + 0x3c) == 0)) {
                iVar1 = param_1 + 0x3c + *(int *)(param_1 + 0x3c);
                piVar5 = (int *)(iVar1 + iVar4 * 4);
            } else {
                iVar1 = 0;
                piVar5 = (int *)(iVar1 + iVar4 * 4);
            }
            int iVar2 = *piVar5;
            if (iVar2 != 0) {
                iVar2 = iVar2 + (int)piVar5;
            } else {
                iVar2 = 0;
            }
            if ((*(uint *)(iVar2 + 8) & 1) != 0) {
                iVar3 = iVar3 + 1;
                iVar1 = iVar6;
                iVar4 = iVar4 + 1;
            } else {
                iVar1 = iVar6 + 2;
                if (!((*(uint *)(iVar2 + 8) & 2) == 0)) {
                    iVar3 += *(int *)(iVar2 + 0x28);
                    iVar1 = iVar6 + 2;
                    iVar4 = iVar4 + 1;
                } else {
                    iVar3 = iVar3 + 1;
                    iVar4 = iVar4 + 1;
                }
            }
            iVar6 = iVar1;
        } while (iVar4 < *(int *)(param_1 + 0x38));
        iVar1 = iVar1 + 6;
        if (0 < iVar3 + -1) {
            iVar1 = iVar1 + iVar3 * 6 + -k17;
        }
    }
    return iVar1 << 2;
}

