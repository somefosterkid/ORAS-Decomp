//@flags: O2
//! DllPuzzle:0x00002878 sub_DllPuzzle_00002878
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00002AAC;
//! DllPuzzle:0x00002878 sub_DllPuzzle_00002878
extern "C" void sub_DllPuzzle_00002878(int param_1) {
    uint uVar9;
    int param_1_c24;
    int iVar1;
    char *pcVar2;
    uint uVar3;
    undefined2 *puVar4;
    int iVar5;
    undefined2 *puVar6;
    undefined4 uVar7;
    undefined2 *puVar8;
    undefined2 uStack_42;
    undefined4 uStack_40;
    undefined4 uStack_3c;
    undefined4 uStack_34;
    undefined4 uStack_30;
    bool uStack_28;
    undefined4 uStack_24;
    undefined4 uStack_20;
    undefined4 uStack_2c;
    undefined4 uStack_1c;
    int k6 = 0;
    s32 k0 = k6;
    undefined4 uStack_38[8];
    param_1_c24 = param_1;
    iVar1 = *(int *)(param_1_c24 + 0xc);
    pcVar2 = *(char **)(iVar1 + 0x2c);
    if (*pcVar2 == '\x03') {
        iVar5 = *(int *)(pcVar2 + 0x18);
        uVar7 = *(undefined4 *)(pcVar2 + 0x58);
        *(int *)(param_1_c24 + 0x4c) = iVar5;
        u16 k0_t89 = k0;
        uVar3 = 0;
        *(undefined1 *)(param_1_c24 + 0x38) = 0xff;
        do {
            if ((int)(uint)*(ushort *)(param_1_c24 + uVar3 * 2 + 0x2e) < iVar5) {
                *(char *)(param_1_c24 + 0x38) = (char)uVar3;
                if (uVar3 == '\0') {
                    *(undefined1 *)(param_1_c24 + 0x60) = 1;
                }
                break;
            }
            uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < 5);
        iVar1 = *(int *)(iVar1 + 0x2c);
        uStack_40 = *(undefined4 *)(iVar1 + 0x1c);
        uStack_3c = *(undefined4 *)(iVar1 + 0x20);
        uStack_38[0] = *(undefined4 *)(iVar1 + 0x24);
        uStack_34 = *(undefined4 *)(iVar1 + 0x28);
        uStack_30 = *(undefined4 *)(iVar1 + 0x2c);
        uStack_2c = *(undefined4 *)(iVar1 + 0x30);
        uStack_28 = *(undefined4 *)(iVar1 + 0x34);
        uStack_24 = *(undefined4 *)(iVar1 + 0x38);
        uStack_20 = *(undefined4 *)(iVar1 + 0x3c);
        uStack_1c = *(undefined4 *)(iVar1 + 0x40);
        if (*(char *)(param_1 + 0x38) != -1) {
            *(short *)(param_1 + *(char *)(param_1 + 0x38) * 2 + 0x2e) = (short)*(undefined4 *)(param_1 + 0x4c);
            *(short *)(param_1 + *(char *)(param_1 + 0x38) * 2 + 0x1a) = (short)uVar7;
            uVar3 = *(byte *)(param_1 + 0x38) + 1 & 0xff;
            if (0 < (int)(5 - uVar3)) {
                iVar1 = 0;
                uVar9 = 5 - uVar3 & 0xff;
                puVar4 = (undefined2 *)((int)&uStack_38[0] + uVar3 * 2);
                puVar6 = (undefined2 *)((int)&uStack_24 + uVar3 * 2);
                do {
                    iVar5 = param_1 + uVar3 * 2 + iVar1 * 2;
                    *(undefined2 *)(iVar5 + 0x2e) = *puVar6;
                    uVar9 = uVar9 - 1 & 0xff;
                    iVar1 = iVar1 + 1;
                    *(undefined2 *)(iVar5 + 0x1a) = *puVar4;
                    puVar4 = puVar4 + 1;
                    puVar6 = puVar6 + 1;
                } while (uVar9 != 0);
            }
        }
    } else {
        uVar7 = *(undefined4 *)(pcVar2 + 0x48);
        int*p_data_00002AAC43 = &data_00002AAC;
        int*p_data_00002AAC41 = &(*p_data_00002AAC43);
        int*p_data_00002AAC0 = &(*p_data_00002AAC41);
        iVar5 = (int)((longlong)(int)*(uint *)(pcVar2 + 4) * (longlong)(*p_data_00002AAC0) + ((ulonglong)*(uint *)(pcVar2 + 4) << 0x20) >> 0x20);
        iVar5 = (iVar5 >> 4) - (iVar5 >> 0x1f);
        *(int *)(param_1 + 0x4c) = iVar5;
        uVar3 = 0;
        *(undefined1 *)(param_1 + 0x38) = 0xff;
        do {
            uVar9 = (uint)*(ushort *)(param_1_c24 + uVar3 * 2 + 0x2e);
            if ((uVar9 == 0) || (iVar5 < (int)uVar9)) {
                *(char *)(param_1_c24 + 0x38) = (char)uVar3;
                if (uVar3 == '\0') {
                    *(undefined1 *)(param_1_c24 + 0x60) = 1;
                }
                break;
            }
            uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < 5);
        iVar1 = *(int *)(iVar1 + 0x2c);
        uStack_40 = *(undefined4 *)(iVar1 + 0x1c);
        uStack_3c = *(undefined4 *)(iVar1 + 0x20);
        uStack_38[0] = *(undefined4 *)(iVar1 + 0x24);
        uStack_34 = *(undefined4 *)(iVar1 + 0x28);
        uStack_30 = *(undefined4 *)(iVar1 + 0x2c);
        uStack_2c = *(undefined4 *)(iVar1 + 0x30);
        uStack_28 = *(undefined4 *)(iVar1 + 0x34);
        uStack_24 = *(undefined4 *)(iVar1 + 0x38);
        uStack_20 = *(undefined4 *)(iVar1 + 0x3c);
        uStack_1c = *(undefined4 *)(iVar1 + 0x40);
        undefined4 uStack_30_in = uStack_30;
        if (*(char *)(param_1_c24 + 0x38) != -1) {
            *(short *)(param_1_c24 + *(char *)(param_1_c24 + 0x38) * 2 + 0x10) = (short)iVar5;
            *(short *)(param_1_c24 + *(char *)(param_1_c24 + 0x38) * 2 + 0x24) = (short)uVar7;
            *(short *)(param_1_c24 + *(char *)(param_1_c24 + 0x38) * 2 + 0x2e) = (short)*(undefined4 *)(param_1_c24 + 0x4c);
            uVar3 = *(byte *)(param_1_c24 + 0x38) + 1 & 0xff;
            if (0 < (int)(5 - uVar3)) {
                puVar4 = (undefined2 *)((int)&uStack_30_in + uVar3 * 2 + 0x12);
                uVar9 = 5 - uVar3 & 0xff;
                iVar1 = 0;
                puVar8 = &uStack_42 + uVar3;
                puVar6 = (undefined2 *)((int)&uStack_24 + uVar3 * 2);
                puVar8 = &uStack_42 + uVar3;
                do {
                    iVar5 = param_1_c24 + uVar3 * 2 + iVar1 * 2;
                    *(undefined2 *)(iVar5 + 0x10) = *puVar8;
                    uVar9 = uVar9 - 1 & 0xff;
                    iVar1 = iVar1 + 1;
                    undefined2 *puVar4_t76 = puVar4;
                    *(undefined2 *)(iVar5 + 0x24) = *puVar4_t76;
                    *(undefined2 *)(iVar5 + 0x2e) = *puVar6;
                    puVar4 = puVar4 + 1;
                    puVar6 = puVar6 + 1;
                    puVar8 = puVar8 + 1;
                } while (uVar9 != 0);
            }
        }
    }
    *(undefined1 *)(param_1_c24 + 99) = 1;
    return;
}
