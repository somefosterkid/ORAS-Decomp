//! 0x0040D218 sub_main_0040D218
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0040D180(...);
extern "C" undefined8 sub_main_00411FE0(...);
extern "C" int sub_main_004176C8(...);
extern "C" int sub_main_004E62F8(...);
extern "C" int sub_main_004E64B8(...);
extern "C" int sub_main_004E6600(...);
extern "C" void sub_main_0040D218(u8 *param_1) {
    u8 *param_1_c;
    int iVar1;
    int iVar2;
    char cVar3;
    u16 *psVar4;
    undefined8 uVar5;
    undefined8 uVar6;
    int kHeld4;
    u8 *sb0;
    param_1_c = param_1;
    iVar1 = sub_main_004E62F8(param_1_c + 8,1,*(undefined4 *)(param_1_c + 0x18));
    *(int *)(param_1_c + 0x18) = iVar1;
    if (iVar1 < 0) {
        sub_main_0040D180(param_1_c,0);
        return;
    }
    kHeld4 = 4;
    s32 h2 = 0;
    {
        sb0 = param_1_c + 0x8;
        iVar1 = *(int *)(sb0 + 0x4) + iVar1 * 0x24;
        {
            s8 auStack_d8 [88];
            char acStack_dc [4];
            char acStack_e8 [12];
            u16 asStack_80 [48];
            sub_main_004E64B8(iVar1,auStack_d8,0x2c,*(undefined1 *)(param_1_c + 4),0);
            {
                undefined8 rc = sub_main_00411FE0((uint)*(byte *)(param_1_c + 4),(Unk_main_vtable_005E1930 *)auStack_d8, acStack_dc);
                uVar5 = rc;
            }
            int h0 = kHeld4;
            char h1 = acStack_dc[0];
            if (h1 != '\0') {
                if (((*(int *)(iVar1 + 0x20) ^ (int)uVar5) | (int)((ulonglong)uVar5 >> 0x20)) == 0) {
                    return;
                }
                iVar2 = h2;
                for (;;) {
                    if ((cVar3 = *(char *)(iVar1 + 8 + (u8)iVar2)) == 0) {
                        break;
                    }
                    if ((int)cVar3 - 0x61U <= 0x19) {
                        cVar3 = cVar3 + -0x20;
                    }
                    psVar4 = asStack_80 + iVar2;
                    iVar2 = iVar2 + 1;
                    *psVar4 = (u16)cVar3;
                    if (!((s8)iVar2 < h0)) {
                        break;
                    }
                }
                asStack_80[iVar2] = 0;
                iVar2 = sub_main_004176C8(asStack_80);
                if (iVar2 == 1) {
                    int h4 = iVar1;
                    sub_main_004E6600(h4,asStack_80,0x2c,*(undefined1 *)(param_1_c + 4),2,0);
                    Unk_main_vtable_005E1930 * arg1_1 = (Unk_main_vtable_005E1930 *)asStack_80;
                    uVar6 = sub_main_00411FE0((uint)*(byte *)(param_1_c + 4),arg1_1, acStack_e8);
                    if (acStack_e8[0] != '\0') {
                        *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffffff8 | 5;
                        *(int *)(iVar1 + 0x20) = (int)uVar6;
                        goto LAB_0040d0b0;
                    }
                }
                *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffffff8 | 6;
                *(int *)(iVar1 + 0x20) = (int)uVar5;
            } else {
                iVar2 = 0;
                for (;;) {
                    u32 h5 = iVar1 + 8;
                    if ((cVar3 = *(char *)(h5 + iVar2)) == 0) {
                        break;
                    }
                    if ((int)cVar3 - 0x61U <= 0x19) {
                        cVar3 = cVar3 + -0x20;
                    }
                    u16 * h3 = asStack_80 + iVar2;
                    psVar4 = h3;
                    iVar2 = iVar2 + 1;
                    *psVar4 = (u16)cVar3;
                    if (!((s8)iVar2 < h0)) {
                        break;
                    }
                }
                asStack_80[iVar2] = 0;
                iVar2 = sub_main_004176C8(asStack_80);
                if (iVar2 == 2) {
                    sub_main_004E6600(iVar1, asStack_80, 0x2c, *(undefined1 *)(param_1_c + 4), 1, 0);
                    Unk_main_vtable_005E1930 * arg2_1 = (Unk_main_vtable_005E1930 *)asStack_80;
                    uVar5 = sub_main_00411FE0((uint)*(byte *)(param_1_c + 4),arg2_1, acStack_e8);
                    if (acStack_e8[0] == '\0') {
                        *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffffff8 | 3;
                    } else {
                        *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffffff8 | 4;
                        *(int *)(iVar1 + 0x20) = (int)uVar5;
                    }
                } else {
                    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffffff8 | 3;
                }
            }
        }
LAB_0040d0b0:
        *(undefined1 *)(sb0 + 0x14) = 1;
    }
    return;
}

