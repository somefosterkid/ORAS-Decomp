//! 0x0045CF94 sub_main_0045CF94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern int data_0045CEC8;
//! 0x0045CF94 sub_main_0045CF94
extern "C" void sub_main_0045CF94(u8 *param_1,undefined4 param_2,int param_3)
{
    u8 *param_1_c = param_1;
    undefined4 param_2_l = param_2;
    ushort uVar1;
    ushort *puVar3;
    ushort *puVar5;
    uint uVar4 = (uint)(param_3 != 0);
    switch (param_2_l) {
    case 0:
        {
            u8 *base = param_1_c + uVar4 * 2;
            puVar3 = (ushort *)(base + 0x1c4);
            puVar5 = (ushort *)(base + 0x1c8);
            uVar1 = *puVar3;
            if (uVar1 < 9999) {
                uVar1 = uVar1 + 1;
                *puVar3 = uVar1;
                if (*puVar5 < uVar1) {
                    *puVar5 = uVar1;
                    return;
                }
            }
            break;
        }
    case 1:
        {
            u8 *base = param_1_c + uVar4 * 2;
            puVar3 = (ushort *)(base + 0x1cc);
            puVar5 = (ushort *)(base + 0x1d0);
            uVar1 = *puVar3;
            if (uVar1 < 9999) {
                uVar1 = uVar1 + 1;
                *puVar3 = uVar1;
                if (*puVar5 < uVar1) {
                    *puVar5 = uVar1;
                    return;
                }
            }
            break;
        }
    case 2:
        {
            u8 *base = param_1_c + uVar4 * 2;
            puVar3 = (ushort *)(base + 0x1d4);
            puVar5 = (ushort *)(base + 0x1d8);
            uVar1 = *puVar3;
            if (uVar1 < 9999) {
                uVar1 = uVar1 + 1;
                *puVar3 = uVar1;
                if (*puVar5 < uVar1) {
                    *puVar5 = uVar1;
                    return;
                }
            }
            break;
        }
    case 3:
        param_1_c = param_1_c + uVar4 * 2;
        puVar3 = (ushort *)(param_1_c + 0x1dc);
        uVar1 = *puVar3;
        puVar5 = (ushort *)(param_1_c + 0x1e0);
        if (uVar1 < 9999) {
            *puVar3 = uVar1 + 1;
            ushort uVar1_in = uVar1;
            if (*puVar5 < (ushort)(uVar1_in + 1)) {
                *puVar5 = uVar1_in + 1;
            }
            return;
        }
        break;
    case 4:
        {
            u8 *base = param_1_c + uVar4 * 2;
            puVar3 = (ushort *)(base + 0x1e4);
            puVar5 = (ushort *)(base + 0x1e8);
            uVar1 = *puVar3;
            if (uVar1 < 9999) {
                uVar1 = uVar1 + 1;
                *puVar3 = uVar1;
                if (*puVar5 < uVar1) {
                    *puVar5 = uVar1;
                    return;
                }
            }
            break;
        }
    }
    return;
}
