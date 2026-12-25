//! DllUSSecretBase:0x00004C38 sub_DllUSSecretBase_00004C38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_00000328(...);
extern "C" void sub_DllUSSecretBase_00007F34(int param_1);
extern "C" void sub_DllUSSecretBase_000080C0(int param_1);
//! DllUSSecretBase:0x00004C38 sub_DllUSSecretBase_00004C38
extern "C" undefined4 sub_DllUSSecretBase_00004C38(int param_1,int param_2)
{
    int param_2_c = param_2;
    int param_2_c66 = param_2_c;
    int param_2_c90;
    ushort uVar1;
    param_2_c90 = param_2_c66;
    int iVar3;
    int iVar4;
    uint uVar5;
    int param_2_t85 = param_2_c90;
    uVar1 = *(ushort *)(param_2_t85 + 0x140);
    uVar5 = 0;
    int param_1_in = param_1;
    while (uVar5 < uVar1) {
        uint uVar2;
        uVar2 = 0;
        if (!(uVar5 < *(ushort *)(param_2_c90 + 0x140))) {
            iVar3 = 0;
        } else {
            iVar3 = *(int *)(param_2_c90 + uVar5 * 0xc + 0x1c);
        }
        iVar4 = *(int *)(param_1_in + 4);
        while (uVar2 < *(uint *)(param_1_in + 8)) {
            if (*(int *)(iVar4 + 4) == iVar3) {
                sub_DllUSSecretBase_00000328(*(undefined4 *)(param_1_in + 0x20),*(undefined2 *)(iVar4 + 2)) ;
                {
                    undefined1 *at_0 = (undefined1 *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 0x38);
                    *at_0 = 3;
                }
                *(undefined4 *)(iVar4 + 4) = 0;
                *(int *)(param_1_in + 0xc) = *(int *)(param_1_in + 0xc) + -1;
                break;
            }
            uVar2 = uVar2 + 1;
            iVar4 = iVar4 + 8;
        }
        uVar5 = uVar5 + 1 & 0xffff;
    }
    int param_2_key = *(int *)(param_2_c90 + 4);
    iVar4 = *(int *)(param_1 + 4);
    uVar5 = 0;
    while (uVar5 < *(uint *)(param_1 + 8)) {
        if (*(int *)(iVar4 + 4) == *(int *)(param_2_c90 + 4)) {
            sub_DllUSSecretBase_00000328(*(undefined4 *)(param_1 + 0x20),*(undefined2 *)(iVar4 + 2));
            {
                int c46_0 = *(int *)(iVar4 + 4);
                int c46_1 = *(int *)(c46_0 + 4);
                { undefined1 *at_2 = (undefined1 *)(c46_1 + 0x38); *at_2 = 3; }
            }
            {
                undefined4 *at_3 = (undefined4 *)(iVar4 + 4);
                *at_3 = 0;
            }
            {
                int *at_3 = (int *)(param_1 + 0xc);
                *at_3 = *(int *)(param_1 + 0xc) + -1;
            }
            break;
        }
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 8;
    }
    sub_DllUSSecretBase_000080C0(param_1);
    sub_DllUSSecretBase_00007F34(param_1);
    return 1;
}

