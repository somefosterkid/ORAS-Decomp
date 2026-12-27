//@flags: fpreg
//! DllField:0x000B2160 sub_DllField_000B2160
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_sub_DllField_000C60DC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_DllField_000001F8(...);
extern "C" int sub_DllField_00000560(...);
extern "C" int sub_DllField_00001988(...);
extern "C" int sub_DllField_00005080(...);
extern "C" undefined4 sub_DllField_0007108C(...);
extern "C" int * sub_DllField_00071524(...);
extern "C" void sub_DllField_00073838(...);
extern "C" void sub_DllField_000C60DC(...);
extern int data_000B22F8;
extern int data_000B22FC;
extern undefined4 data_000B2308;
extern int data_0010AA40;
extern int data_0010AA40;
extern int data_000B2300;
extern int data_0010A9EC;
extern int data_000B2304;
extern "C" int * sub_DllField_000B2160(undefined4 param_1,u8 *param_2,undefined4 param_3,int param_4,undefined4 param_5) {
    int *piVar1;
    undefined4 uVar2;
    int iVar3;
    undefined4 *puVar4;
    s16 uVar5;
    int iVar6;
    int iVar3_c;
    piVar1 = (int *)sub_DllField_00071524(param_1);
    uVar2 = *(undefined4 *)(param_2 + 4);
    piVar1[0x38] = ((int)&data_000B22F8);
    iVar3 = sub_DllField_00000560(uVar2,0x97,0x800,0,0);
    iVar3_c = iVar3;
    iVar6 = ((int)&data_0010AA40);
    piVar1[0x39] = iVar3_c;
    piVar1[0x38] = iVar6 + 0x1c;
    *piVar1 = iVar6;
    piVar1[0x164] = 0;
    piVar1[0x173] = 0;
    piVar1[0x15f] = iVar6 + 0x2c;
    piVar1[0x160] = param_4;
    *(undefined1 *)(piVar1 + 0x177) = 0;
    iVar6 = *(int *)(piVar1[2] + 0x14);
    sub_DllField_000C60DC(piVar1,*(undefined4 *)(*(int *)(iVar6 + 0x4c) + 0x98));
    piVar1[0x162] = *(int *)(iVar6 + 0x38);
    piVar1[0x161] = *(int *)(iVar6 + 0x3c);
    piVar1[0x163] = *(int *)(*(int *)(iVar6 + 0x1c) + 0x1ac);
    *(undefined1 *)((int)piVar1 + 0x5d5) = 0;
    *(undefined1 *)(piVar1 + 0x175) = 0;
    piVar1[0x176] = 0;
    puVar4 = (undefined4 *)sub_DllField_000001F8(0x1034U,*(undefined4 *)(piVar1[1] + 4));
    if (puVar4 != (undefined4 *)0x0) {
        undefined4 uVar2_in = uVar2;
        uVar5 = *(undefined4 *)(piVar1[1] + 8);
        puVar4[1] = *(undefined4 *)((u16)piVar1[1] + 4);
        *puVar4 = uVar2_in;
        puVar4[2] = uVar5;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        undefined4 * h0 = (undefined4 *)(iVar6 + (int)puVar4);
        puVar4[7] = 0;
        puVar4[8] = 0;
        puVar4[9] = 0;
        puVar4[10] = 0;
        puVar4[0xb] = 0;
        *h0 = 0;
    }
    piVar1[0x174] = (int)puVar4;
    puVar4[5] = param_5;
    uVar2 = sub_DllField_0007108C(piVar1);
    sub_DllField_00001988(uVar2,*(undefined4 *)(piVar1[1] + 8),0xb2,0);
    piVar1[0x165] = 0;
    piVar1[0x166] = 0;
    piVar1[0x167] = 0;
    piVar1[0x168] = 0;
    const s32 &k = 0;
    sub_DllField_00005080(*(undefined4 *)(piVar1[1] + 8),uVar2,piVar1 + 0x165,k);
    sub_DllField_00073838(piVar1,0x19,0,1);
    return piVar1;
}

