//@flags: fpregO2
//! 0x00320F54 sub_main_00320F54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0014A050(...);
//! 0x00320F54 sub_main_00320F54
extern "C" void sub_main_00320F54(int param_1,int param_2,int *param_3,uint param_4) {
    uint param_4_c = param_4;
    u32 param_4_t = (u32)param_4_c;
    s16 iVar1;
    undefined4 *puVar2;
    int uVar3;
    uint uVar4;
    undefined4 uStack_28;
    undefined4 uStack_30;
    undefined4 uStack_2c;
    undefined4 uStack_34;
    int iVar1_s;
    u32 temp_r0_3;
    undefined4 uStack_38[5];
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x14) = 0;
    uVar4 = (uint)*(ushort *)(param_2 + 0xc);
    if (uVar4 != 0) {
        iVar1_s = sub_main_0014A050(uVar4 * 0x14,4);
        if (iVar1_s == 0) {
            iVar1_s = 0;
        } else {
            int iVar1_s_in = iVar1_s;
            uVar3 = 0;
            while (uVar3 < uVar4) {
                puVar2 = (undefined4 *)(iVar1_s_in + uVar3 * 0x14);
                if (puVar2 != (undefined4 *)0x0) {
                    *puVar2 = 0;
                    puVar2[1] = 0;
                    *(undefined2 *)(puVar2 + 2) = 0;
                    *(undefined2 *)((int)puVar2 + 10) = 0;
                    *(undefined2 *)(puVar2 + 3) = 0;
                    *(undefined2 *)((int)puVar2 + 0xe) = 0;
                }
                uVar3 = uVar3 + 1;
            }
        }
        *(int *)(param_1 + 0x14) = iVar1;
        if (iVar1 != 0) {
            iVar1 = 0;
            while (iVar1 < (int)(uint)*(ushort *)(param_2 + 0xc)) {
                int k64 = 4;
                (**(code **)(*param_3 + 0x10)) (&uStack_38[0],param_3,*(int *)(param_2 + 0x14 + iVar1 * k64) + param_2 + 0x14);
                puVar2 = (undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 0x14);
                *puVar2 = uStack_38[0];
                puVar2[1] = uStack_34;
                iVar1 = iVar1 + 1;
                puVar2[2] = uStack_30;
                puVar2[3] = uStack_2c;
                puVar2[4] = uStack_28;
            }
        }
    }
    temp_r0_3 = sub_main_0014A050(param_4_t * 0x10, 4);
    if (iVar1 == 0) {
        iVar1 = 0;
        *(int *)(param_1 + 0x18) = iVar1;
    } else {
        uVar4 = 0;
        while (uVar4 < param_4_c) {
            puVar2 = (undefined4 *)(iVar1 + uVar4 * 0x10);
            if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = 0;
                puVar2[1] = 0;
                puVar2[2] = 0;
                *(undefined2 *)(puVar2 + 3) = 0;
                *(undefined1 *)((int)puVar2 + 0xe) = 0;
            }
            uVar4 = uVar4 + 1;
        }
        *(int *)(param_1 + 0x18) = iVar1;
    }
    if (iVar1 != 0) {
        *(short *)(param_1 + 0x1c) = (short)param_4_c;
    }
    return;
}

