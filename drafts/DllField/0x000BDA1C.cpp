//@flags: fpreg
//! DllField:0x000BDA1C sub_DllField_000BDA1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00000278(int);
extern "C" int sub_DllField_000005E8(...);
extern "C" undefined4 sub_DllField_00000600(...);
extern "C" int sub_DllField_00003A70(int);
extern "C" int sub_DllField_00003A78(int);
extern "C" int *sub_DllField_00003C78(int);
extern "C" int sub_DllField_00003CB8(...);
extern "C" int *sub_DllField_00003CC0(int, undefined4 *);
extern "C" undefined4 *sub_DllField_00003CF0(void);
extern "C" int sub_DllField_00003CF8(int, int, int, f32 *, int);
extern "C" void sub_DllField_00070CA8(void);
extern "C" void sub_DllField_000BD5B8(u8 *);
static u8 * sub_DllField_000BDA1C_body(u8 *param_1, u8 k0) {
    int iVar1;
    undefined4 *puVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    int *piVar5;
    undefined8 uVar6;
    undefined8 uVar7;
    undefined4 ist_00000000;
    undefined4 ist_00000004;
    undefined4 ist_00000008;
    undefined4 ist_0000000c;
    undefined4 ist_00000010;
    f32 auStack_38 [2];
    f32 uStack_30;
    f32 uStack_2c;
    uVar7 = ((ulonglong)(ist_00000000) << 32 | (ulonglong)(u32)(ist_00000010));
    uVar6 = ((ulonglong)(ist_0000000c) << 32 | (ulonglong)(u32)(ist_00000004));
    sub_DllField_00070CA8();
    *(f32 *)(param_1 + 0x48) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + 0x1c) + 0x1a0);
    iVar1 = sub_DllField_00003A70(1);
    if (iVar1 == 0) {
        sub_DllField_00003A78(1);
    }
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x38);
    *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar7 >> 0x20);
    *(int *)(param_1 + 0x58) = (int)((ulonglong)uVar6 >> 0x20);
    *(int *)(((u8 *) (param_1 + 0x58)) + 0x4) = (int)uVar7;
    iVar1 = sub_DllField_000005E8(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x38),ist_00000008);
    uVar4 = (undefined4)uVar6;
    if (iVar1 != 0) {
        puVar2 = (undefined4 *)sub_DllField_00003CF0();
        auStack_38[0] = puVar2[1];
        uStack_30 = puVar2[2];
        uStack_2c = puVar2[3];
        uVar3 = sub_DllField_00000600(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x24));
        sub_DllField_00003CF8 (*(undefined4 *)(param_1 + 0x48),ist_00000008,*puVar2,auStack_38,uVar3);
    }
    *(int *)(param_1 + 100) = iVar1;
    *(undefined4 *)(param_1 + 0x68) = uVar4;
    if (iVar1 == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x28);
        *puVar2 = k0;
        puVar2[1] = k0;
        puVar2[2] = k0;
        puVar2[3] = k0;
        puVar2[4] = k0;
        puVar2[5] = k0;
        puVar2[6] = k0;
        puVar2[7] = k0;
        puVar2[8] = k0;
        puVar2[9] = k0;
        puVar2[10] = k0;
        puVar2[0xb] = k0;
        puVar2[0xc] = k0;
        puVar2[0xd] = k0;
        puVar2[1] = *(undefined4 *)(param_1 + 0x2c);
        puVar2[2] = *(undefined4 *)(param_1 + 0x58);
        puVar2[3] = *(undefined4 *)(param_1 + 0x5c);
        *(undefined1 *)(puVar2 + 4) = 3;
        puVar2[10] = 0xce;
        *puVar2 = *(undefined4 *)(param_1 + 0x54);
        *(undefined1 *)(puVar2 + 0xb) = k0;
        *(undefined1 *)((int)puVar2 + 0x2d) = k0;
        piVar5 = (int *)sub_DllField_00003C78(*(undefined4 *)(param_1 + 0x1c));
        *(int **)(param_1 + 0x20) = piVar5;
        (**(code **)(*piVar5 + 8))(piVar5,*(undefined4 *)(param_1 + 0x1c));
        *(undefined1 *)(param_1 + 0x50) = 2;
    } else {
        iVar1 = sub_DllField_00003CB8(**(int **)(*(int *)(param_1 + 0x18) + 0x1c) + 0x14f68);
        if (iVar1 == 0) {
            puVar2 = *(undefined4 **)(param_1 + 0x28);
            *puVar2 = k0;
            puVar2[1] = k0;
            puVar2[2] = k0;
            puVar2[3] = k0;
            puVar2[4] = k0;
            puVar2[5] = k0;
            *puVar2 = *(undefined4 *)(param_1 + 0x2c);
            *(undefined1 *)((int)puVar2 + 0x11) = k0;
            uVar4 = sub_DllField_00000278(0xed);
            puVar2[1] = uVar4;
            uVar4 = sub_DllField_00000278(0xee);
            puVar2[2] = uVar4;
            piVar5 = (int *)sub_DllField_00003CC0(*(undefined4 *)(param_1 + 0x1c),puVar2);
            *(int **)(param_1 + 0x20) = piVar5;
            (**(code **)(*piVar5 + 8))(piVar5,*(undefined4 *)(param_1 + 0x1c));
        } else {
            sub_DllField_000BD5B8(param_1);
        }
        *(bool *)(param_1 + 0x50) = iVar1 != 0;
    }
    return param_1;
}

extern "C" u8 *sub_DllField_000BDA1C(u8 *param_1) {
    return sub_DllField_000BDA1C_body(param_1, 0);
}

