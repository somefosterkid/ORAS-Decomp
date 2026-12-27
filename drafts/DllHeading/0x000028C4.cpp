//! DllHeading:0x000028C4 sub_DllHeading_000028C4
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E0EF0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllHeading_000003E8(int, int);
extern "C" int sub_DllHeading_000003F0(...);
extern "C" int *sub_DllHeading_00000400(int);
extern "C" undefined4 sub_DllHeading_00000408(int, int, int, u8, undefined4*);
extern "C" int sub_DllHeading_00000410(int, int, int, int, int, int);
extern "C" int sub_DllHeading_00000418(int, int, int, int);
extern "C" void sub_DllHeading_00002434(int param_1,uint param_2,undefined4 param_3,int param_4);
extern u32 * data_00002A64;
extern undefined4 * data_00017ECC;
//! DllHeading:0x000028C4 sub_DllHeading_000028C4
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllHeading_000003F8(...);
extern s32 data_DllHeading_00000000;
extern s32 data_DllHeading_00017ECC;
static __forceinline undefined4 Step1(undefined4 uVar3, undefined4 *puVar1, int * &piVar5, undefined4 &uVar6, undefined4 uVar10, undefined4 &a_60) {
    piVar5 = (int *)sub_DllHeading_00000400(0xc);
        uVar6 = (**(code **)(*piVar5 + 0x34))(piVar5);
        puVar1[7] = uVar6;
        a_60 = uVar3;
    return uVar10;
}
extern "C" undefined4 sub_DllHeading_000028C4(int param_1) {
    int k27;
    undefined4 uVar2;
    undefined4 uVar3;
    int iVar4;
    undefined4*puVar1;
    int *piVar5;
    undefined4 uVar6;
    uint uVar8;
    int iVar9;
    undefined4 uVar10;
    int param_1_in;
    undefined4 a_60;
    k27 = 1;
    uVar8 = 0;
    uVar10 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
    param_1_in = param_1;
    do {
        iVar9 = param_1_in + uVar8 * 0x34;
        int held1 = *(int *)(iVar9 + 0xc);
        if (held1 != 0) {
            sub_DllHeading_000003E8(*(undefined4 *)(param_1_in + 8), *(int *)(iVar9 + 0xc));
        }
        uVar3 = *(undefined4 *)(iVar9 + 0x10);
        if (((*data_00002A64 & 1) == 0) && (iVar4 = sub_DllHeading_000003F0(&data_00017ECC), puVar1 = ((undefined4 *)&data_00017ECC), iVar4 != 0)) {
            M2C_FIELD(&data_DllHeading_00000000, s32 *, 0) = 0;
            M2C_FIELD(&data_DllHeading_00000000, s8 *, 4) = 1;
            M2C_FIELD(&data_DllHeading_00000000, s32 *, 8) = -1;
            M2C_FIELD(&data_DllHeading_00000000, s8 *, 0xC) = 0;
            M2C_FIELD(&data_DllHeading_00000000, s8 *, 0xD) = 0;
            M2C_FIELD(&data_DllHeading_00000000, s8 *, 0xE) = 0;
            M2C_FIELD(&data_DllHeading_00000000, s8 *, 0xF) = 1;
            M2C_FIELD(&data_DllHeading_00000000, s8 *, 0x10) = 0;
            M2C_FIELD(&data_DllHeading_00000000, s8 *, 0x11) = 1;
            M2C_FIELD(&data_DllHeading_00000000, s32 *, 0x14) = 0;
            M2C_FIELD(&data_DllHeading_00000000, s32 *, 0x18) = 0;
            M2C_FIELD(&data_DllHeading_00000000, s32 *, 0x1C) = 0;
            M2C_FIELD(((s32 *)((u8 *)(&data_DllHeading_00000000) + 0x1C)), s32 *, 4) = -1;
            M2C_FIELD(&data_DllHeading_00000000, s8 *, 0x24) = 0;
            M2C_FIELD(&data_DllHeading_00000000, s32 *, 0x28) = 0;
            M2C_FIELD(&data_DllHeading_00000000, s8 *, 0x2C) = 0;
            M2C_FIELD(&data_DllHeading_00000000, s32 *, 0x30) = 0;
            M2C_FIELD(((s32 *)((u8 *)(&data_DllHeading_00000000) + 0x30)), s32 *, 4) = 1;
            M2C_FIELD(&data_DllHeading_00000000, s8 *, 0x38) = 0;
            sub_DllHeading_000003F8(&data_DllHeading_00017ECC);
        }
        puVar1 = ((undefined4 *)&data_00017ECC);
        M2C_FIELD(&data_DllHeading_00000000, s8 *, 0x11) = 1;
        undefined4 arg1_2 = Step1(uVar3, puVar1, piVar5, uVar6, uVar10, a_60);
        uVar6 = (**(code **)(*piVar5 + 0x34))(piVar5);
        puVar1[6] = uVar6;
        undefined4 * h0 = puVar1;
        h0[8] = uVar8 ;
        uVar3 = sub_DllHeading_00000408(*(undefined4 *)(param_1_in + 8),a_60,arg1_2,uVar2,puVar1);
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

