//@flags: fpreg
//! DllBattle:0x0002A208 sub_DllBattle_0002A208
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000240(int, int, int, s32);
extern "C" int sub_DllBattle_00000550(int, int);
extern "C" int sub_DllBattle_00000968(int);
extern "C" int sub_DllBattle_00000970(int);
extern "C" int sub_DllBattle_00000978(void);
extern "C" int sub_DllBattle_00000980(int, int);
extern "C" int sub_DllBattle_00000988(int);
static void sub_DllBattle_0002A208_body(u8 *param_1, u8 k0) {
    int iVar1;
    int iVar2;
    int iVar3;
    int uVar4;
    undefined4 uVar5;
    if (*(char *)(param_1 + 200) == '\0') {
        *(undefined1 *)(param_1 + 0xe0) = 2;
    } else {
        iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(*(int **)(param_1 + 0x10));
        if (iVar1 == 4) {
            if (*(char *)(param_1 + 0xcc) == '\x01') {
                sub_DllBattle_00000240(0x60000,0,0xffffffff, 0);
            }
            *(undefined1 *)(param_1 + 200) = 0;
            {
                undefined1 *at_2 = (undefined1 *)(param_1 + 0xe0);
                *at_2 = k0;
            }
        } else {
            if ((iVar1 == 2) && (((iVar3 = sub_DllBattle_00000968(*(undefined4 *)(param_1 + 0x10)), iVar3 == 2 || (((iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x6c))(*(int **)(param_1 + 4)), iVar2 != 0 || (iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0xd8))(*(int **)(param_1 + 4)), iVar2 != 0)) && (iVar3 == 1)) )) && (iVar3 = *(int *)(param_1 + 0xd0) + 1, *(int *)(param_1 + 0xd0) = iVar3, 0x18 < iVar3)))) {
                *(undefined4 *)(param_1 + 0xd0) = 0;
                sub_DllBattle_00000970(*(undefined4 *)(param_1 + 0x10));
            }
            *(undefined1 *)(param_1 + 0xe0) = 0;
        }
        if ((*(int *)(param_1 + 0x14) != 0) && (iVar3 = sub_DllBattle_00000978(), iVar3 == 0)) {
            if ((iVar1 == 2) && (iVar3 = sub_DllBattle_00000968(*(undefined4 *)(param_1 + 0x10)), iVar3 == 1)) {
                uVar4 = *(undefined4 *)(param_1 + 0x14);
                uVar5 = 1;
                sub_DllBattle_00000980(uVar4,uVar5);
            } else {
                uVar4 = *(undefined4 *)(param_1 + 0x14);
                uVar5 = 0;
                sub_DllBattle_00000980(uVar4,uVar5);
            }
            if (*(char *)(param_1 + 0xcc) == '\x01' && iVar1 == 0) {
                sub_DllBattle_00000980(*(undefined4 *)(param_1 + 0x14),1);
            }
            iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x6c))(*(int **)(param_1 + 4));
            if ((iVar1 != 0) || (iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xd8))(*(int **)(param_1 + 4)), iVar1 != 0)) {
                sub_DllBattle_00000980(*(undefined4 *)(param_1 + 0x14),0);
            }
        }
    }
    if (*(char *)(param_1 + 200) == '\0' && (0 < *(int *)(param_1 + 0xd4)) && (iVar1 = *(int *)(param_1 + 0xd4) + -1, *(int *)(param_1 + 0xd4) = iVar1, iVar1 == 0)) {
        sub_DllBattle_00000550(*(undefined4 *)(param_1 + 0x20),0);
        *(undefined1 *)(param_1 + 0xc9) = 0;
        iVar3 = *(int *)(*(int *)(param_1 + 4) + 400);
        iVar1 = (**(code **)(**(int **)(iVar3 + 0x28c) + 0x170))(*(int **)(iVar3 + 0x28c));
        if (iVar1 == 0) {
            iVar1 = *(int *)(iVar3 + 0x344);
            *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe | 1;
        }
    }

    if (*(int *)(param_1 + 0x14) == 0) {
        return;
    }
    sub_DllBattle_00000978();
    sub_DllBattle_00000988(*(undefined4 *)(param_1 + 0x14));
    return;
}

extern "C" void sub_DllBattle_0002A208(u8 *param_1) {
    sub_DllBattle_0002A208_body(param_1, 1);
}

