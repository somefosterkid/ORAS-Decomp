//! DllHeading:0x000028C4 sub_DllHeading_000028C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllHeading_000003E8(int);
extern "C" int sub_DllHeading_000003F0(...);
extern "C" int sub_DllHeading_000003F8(...);
extern "C" int *sub_DllHeading_00000400(int);
extern "C" undefined4 sub_DllHeading_00000408(int, int, int, int, undefined4*);
extern "C" int sub_DllHeading_00000410(int, int, int, int, int, int);
extern "C" int sub_DllHeading_00000418(int, int, int, int);
extern "C" void sub_DllHeading_00002434(int param_1,uint param_2,undefined4 param_3,int param_4);
extern u32 * data_00002A64;
extern undefined4 * data_00017ECC;
//! DllHeading:0x000028C4 sub_DllHeading_000028C4
extern "C" undefined4 sub_DllHeading_000028C4(int param_1)
{
    int k27 = 1;
    undefined4 uVar2;
    undefined4 uVar3;
    int iVar4;
    undefined4* puVar1;
    int *piVar5;
    undefined4 uVar6;
    undefined4 *puVar7;
    uint uVar8;
    int iVar9;
    undefined4 uVar10;
    uVar8 = 0;
    uVar10 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
    int param_1_in = param_1;
    do {
        iVar9 = param_1_in + uVar8 * 0x34;
        if (*(int *)(iVar9 + 0xc) != 0) {
            sub_DllHeading_000003E8(*(undefined4 *)(param_1_in + 8));
        }
        uVar3 = *(undefined4 *)(iVar9 + 0x10);
    if (((*data_00002A64 & 1) == 0) && (iVar4 = sub_DllHeading_000003F0(&data_00017ECC), puVar1 = data_00017ECC, iVar4 != 0)) {
            puVar7 = data_00017ECC + 7;
            *data_00017ECC = 0;
            undefined4 * puVar1_t26 = puVar1;
            *(undefined1 *)(puVar1_t26 + 1) = k27;
            puVar1[2] = 0xffffffff;
            *(undefined1 *)(puVar1 + 3) = 0;
            *(undefined1 *)((int)puVar1 + 0xd) = 0;
            *(undefined1 *)((int)puVar1 + 0xe) = 0;
            *(undefined1 *)((int)puVar1 + 0xf) = 1;
            *(undefined1 *)(puVar1 + 4) = 0;
            *(undefined1 *)((int)puVar1 + 0x11) = 1;
            puVar1[5] = 0;
            puVar1[6] = 0;
            *puVar7 = 0;
            puVar1[8] = 0xffffffff;
            *(undefined1 *)(puVar1 + 9) = 0;
            puVar1[10] = 0;
            *(undefined1 *)(puVar1 + 0xb) = 0;
            puVar1[0xc] = 0;
            puVar1[0xd] = 1;
            *(undefined1 *)(puVar1 + 0xe) = 0;
            sub_DllHeading_000003F8(&data_00017ECC);
        }
        puVar1 = data_00017ECC;
        *(undefined1 *)((int)data_00017ECC + 0x11) = 1;
        piVar5 = (int *)sub_DllHeading_00000400(0xc);
        uVar6 = (**(code **)(*piVar5 + 0x34))(piVar5);
        puVar1[7] = uVar6;
        uVar6 = (**(code **)(*piVar5 + 0x34))(piVar5);
        puVar1[6] = uVar6;
        puVar1[8] = uVar8 ;
        undefined4 a_60 = uVar3;
        uVar3 = sub_DllHeading_00000408(*(undefined4 *)(param_1_in + 8),a_60,uVar10,uVar2,puVar1);
        *(undefined4 *)(iVar9 + 0xc) = uVar3;
        sub_DllHeading_00002434(param_1_in,uVar8,*(undefined4 *)(iVar9 + 0x10),uVar3);
        uVar3 = *(undefined4 *)(param_1_in + 0xac);
        iVar9 = *(int *)(iVar9 + 0xc);
        sub_DllHeading_00000410(iVar9,uVar3,0,0,0xffffffff,0);
        sub_DllHeading_00000418(uVar3,*(undefined4 *)(iVar9 + 0x1d0),1,0xffffffff);
        uVar8 = uVar8 + 1;
    } while (uVar8 < 3);
    return 0;
}

