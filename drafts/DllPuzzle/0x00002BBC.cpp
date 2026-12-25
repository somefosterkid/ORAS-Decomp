//! DllPuzzle:0x00002BBC sub_DllPuzzle_00002BBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPuzzle_00000388(...);
extern "C" int sub_DllPuzzle_00000390(...);
extern "C" int sub_DllPuzzle_000003E0(...);
extern "C" int sub_DllPuzzle_000003E8(...);
extern "C" int sub_DllPuzzle_000003F0(...);
extern int data_DllPuzzle_0000F0EC;
extern u8 data_DllPuzzle_0000F17C[];
extern "C" void sub_DllPuzzle_00002BBC(u8 *param_1)
{
    undefined4 uVar1;
    int iVar2;
    uint uVar3;
    undefined4 uVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    undefined4 auStack_28 [3];
    if (*(int *)(param_1 + 0x54) == -1) {
        sub_DllPuzzle_00000388(param_1 + 4,*(undefined4 *)(param_1 + 0x3c),0x11BU);
        if (*(char *)(param_1 + 0x61) != '\0') {
            sub_DllPuzzle_000003E0(0x10001CU,0,0xffffffff, 0);
        }
        uVar3 = 0;
        iVar6 = data_DllPuzzle_0000F0EC + -0x38;
        iVar5 = data_DllPuzzle_0000F0EC + 0x7c;
        iVar7 = data_DllPuzzle_0000F0EC + -0xB4;
        iVar2 = data_DllPuzzle_0000F0EC + (uint)**(byte **)(*(int *)(param_1 + 0xc) + 0x2c) * 0x18;
        do {
            sub_DllPuzzle_000003E8 (param_1 + 4,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(iVar5 + uVar3 * 4), auStack_28);
            if ((int)uVar3 < *(int *)(iVar6 + (uint)*(byte *)(param_1 + 0x61) * 4)) {
                sub_DllPuzzle_000003F0 (param_1 + 4,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(iVar2 + uVar3 * 4), auStack_28);
            }
            if ((int)uVar3 < *(int *)(iVar7 + (uint)*(byte *)(param_1 + 0x61) * 4)) {
                sub_DllPuzzle_000003F0 (param_1 + 4,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(iVar2 + 0x14), auStack_28);
            }
            uVar1 = 0x119U;
            uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < 5);
        if (*(char *)(param_1 + 0x61) != '\b') {
            uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x20);
            sub_DllPuzzle_00000388(param_1 + 4,*(undefined4 *)(param_1 + 0x3c),0x119U);
            auStack_28[0] = *(undefined4 *) (data_DllPuzzle_0000F17C + (uint)**(byte **)(*(int *)(param_1 + 0xc) + 0x2c) * 0x1c + (uint)*(byte *)(param_1 + 0x61) * 4);
            sub_DllPuzzle_00000390(param_1 + 4,*(undefined4 *)(param_1 + 0x3c),uVar1,uVar4);
        }
        *(undefined4 *)(param_1 + 0x54) = 0;
        return;
    }
    iVar2 = *(int *)(param_1 + 0x54) + 1;
    *(int *)(param_1 + 0x54) = iVar2;
    if (iVar2 == 0x1e) {
        *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
        if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + 0x2c) + 0x14) == '\x01') {
            *(undefined1 *)(param_1 + 0x48) = 4;
        } else {
            *(undefined1 *)(param_1 + 0x62) = 1;
        }
    }
    return;
}

