//@flags: O2
//! 0x0034D320 sub_main_0034D320
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0034D320 sub_main_0034D320
static __forceinline undefined4 Step1(u8 *param_1, u16 uVar3) {
    if (*(byte *)(param_1 + 0x14) != uVar3) {
        u16 uVar3_in = uVar3;
        *(byte *)(param_1 + 0x15) = *(byte *)(param_1 + 0x14);
        *(char *)(param_1 + 0x14) = (char)uVar3_in;
    }
    return 1;
}
extern "C" undefined4 sub_main_0034D320(int param_2, u8 * param_1, s32 arg0) {
    byte bVar1;
    int iVar5;
    uint uVar4;
    u16 uVar3;
    int iVar2;
    bVar1 = *(byte *)(param_1 + 0x14);
    s32 h0 = 1;
    byte bVar1_l = bVar1;
    uVar4 = (uint)bVar1_l;
    do {
        switch (param_2) {
        case 0:
            {
                if ((*(int *)(param_1 + 0xc) == 0) || (uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + uVar4 * 4), uVar3 == 0xff)) {
                    iVar5 = *(int *)(param_1 + 8);
                    iVar2 = uVar4 * 8 + 4;
                    uVar3 = (uint)*(byte *)(iVar5 + iVar2);
                }
            }
            break;
        case 1:
            {
                if ((*(int *)(param_1 + 0xc) == 0) || (uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + uVar4 * 4 + h0), uVar3 == 0xff)) {
                    iVar5 = *(int *)(param_1 + 8);
                    iVar2 = uVar4 * 8 + 5;
                    uVar3 = (uint)*(byte *)(iVar5 + iVar2);
                }
            }
            break;
        case 2:
            {
                if ((*(int *)(param_1 + 0xc) == 0) || (uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + uVar4 * 4 + 2), uVar3 == 0xff)) {
                    iVar5 = *(int *)(param_1 + 8);
                    iVar2 = uVar4 * 8 + 6;
                    uVar3 = (uint)*(byte *)(iVar5 + iVar2);
                }
            }
            break;
        default:
            {
                uVar3 = uVar4;
                if (!((param_2 == 3) && ((*(int *)(param_1 + 0xc) == 0 || (uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + uVar4 * 4 + 3), uVar3 == 0xff))))) {
                } else {
                    iVar5 = *(int *)(param_1 + 8);
                    iVar2 = uVar4 * 8 + 7;
                    uVar3 = (uint)*(byte *)(iVar5 + iVar2);
                }
            }
            break;
        }
        if (!(!(uVar3 == uVar4 || bVar1_l == uVar3))) {
            return 0;
        } else {
            uVar4 = uVar3;
        }
    } while ((*(uint *)(param_1 + (uVar3 >> 5) * 4 + 0x18) >> (uVar3 & 0x1f) & h0) != h0);
    iVar5 = *(int *)(param_1 + 0xc);
    if (iVar5 != 0) {
        switch (param_2) {
        case 1:
            {
                *(byte *)(iVar5 + uVar3 * 4) = bVar1_l;
            }
            break;
        case 0:
            {
                *(byte *)(iVar5 + uVar3 * 4 + h0) = bVar1_l;
            }
            break;
        default:
            {
                if (param_2 == 2) {
                    iVar2 = uVar3 * 4 + 3;
                } else if (param_2 == 3) {
                    iVar2 = uVar3 * 4 + 2;
                } else {
                    if (param_2 != 3) {
                        goto LAB_0034d258;
                    }
                    iVar2 = uVar3 * 4 + 2;
                }
                *(byte *)(iVar5 + iVar2) = bVar1_l;
            }
            break;
        }
    }
LAB_0034d258:
    return Step1(param_1, uVar3);
}

