//@flags: fpreg
//! 0x003E0C1C sub_main_003E0C1C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DF9A4.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DF9A4 * sub_main_00439554(...);
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" void sub_main_0011F074(int, int, s32);
extern "C" Unk_main_vtable_005DF9A4 * sub_main_0012BA8C(...);
extern "C" int sub_main_0016BD98(Unk_main_vtable_005D66D0 *, int *, s32);
extern "C" void sub_main_0041B5B0(Unk_main_vtable_005DF9A4 *, int);
extern "C" int sub_main_00438DD4(...);
extern "C" undefined4 sub_main_0043964C(int, int, int);
extern "C" void sub_main_003E0C1C(u8 *param_1,u8 *param_2)
{
    int * h0 = *(int **)(*(int *)(param_2 + 0x1c) + 0x8);
    int iVar1;
    undefined4 uVar2;
    int iVar3;
    uint uVar4;
    Unk_main_vtable_005DF9A4 *pUVar5;
    uint uVar6;
    int *piVar8;
    undefined1 auStack_28 [8];
    uint auStack_50 [2];
    undefined4 auStack_40 [6];
    undefined4 uStack_20;
    undefined4 uStack_1c;
    piVar8 = (int *)0x0;
    byte h1 = *(byte *)(param_1 + 0x20);
    if (h1 == '\0') {
        u32 h3 = *(int *)(param_2 + 0x1c) + 0x194;
        piVar8 = *(int **)(h3);
LAB_003e094c:
        if (piVar8 != (int *)0x0) {
            goto LAB_003e0964;
        }
    } else if (h1 == '\x01') {
        piVar8 = h0;
        goto LAB_003e094c;
    }
    sub_main_0011F074(0,0, 0);
LAB_003e0964:
    if (*(byte *)(param_1 + 0x21) == '\0') {
        iVar1 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x118,*(int **)(param_1 + 0x1c));
        uVar2 = iVar1;
        if (iVar1 != 0) {
            uVar2 = (**(code **)(*piVar8 + 0x14))(piVar8);
            uVar2 = sub_main_0043964C(iVar1,0,uVar2);
        }
    } else {
        iVar1 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x118,*(int **)(param_1 + 0x1c));
        uVar2 = iVar1;
        if (iVar1 != 0) {
            uVar2 = (**(code **)(*piVar8 + 0x14))(piVar8);
            uVar2 = sub_main_0043964C(iVar1,1,uVar2);
        }
    }
    *(undefined4 *)(param_1 + 0x134) = uVar2;
    (**(code **)*piVar8)(auStack_50,piVar8);
    undefined4 uStack_20_c = uStack_20;
    Unk_main_vtable_005D66D0 * h2 = *(Unk_main_vtable_005D66D0 **)(param_2 + 0x38);
    u8 * param_1_in = param_1;
    iVar1 = sub_main_0016BD98(h2,(int *)auStack_50, 0);
    uVar6 = 0;
    iVar3 = (**(code **)(*piVar8 + 8))(piVar8);
    if (IsIndexValid(0, iVar3)) {
        uint uVar7;
        do {
            (**(code **)(*piVar8 + 4))(auStack_28,piVar8,uVar6);
            uVar2 = uStack_1c;
            uVar7 = uVar6 + 1;
            *(u64 *)&auStack_40[uVar6 * 2] = (u64)uStack_20_c | ((u64)uVar2 << 32);
            uVar4 = (**(code **)(*piVar8 + 8))(piVar8);
            uVar6 = uVar7;
        } while (uVar7 < uVar4);
    }
    iVar3 = (**(code **)(*piVar8 + 0x14))(piVar8);
    if (iVar3 != 0) {
        uVar6 = (**(code **)(*piVar8 + 0x10))(piVar8);
        sub_main_00438DD4(*(void **)(param_1_in + 0x134),auStack_50[0],uVar6);
    }
    if (iVar1 != 0) {
        uVar2 = (**(code **)(*piVar8 + 8))(piVar8);
        sub_main_00439554(*(undefined4 *)(param_1_in + 0x134), iVar1, auStack_40, uVar2, 0);
    } else {
        undefined1 auStack_48 [8];
        uVar2 = (**(code **)(*piVar8 + 8))(piVar8);
        {
            int k0 = 0;
            sub_main_00439554(*(undefined4 *)(param_1_in + 0x134),k0,auStack_48,uVar2,0);
        }
    }
    pUVar5 = (Unk_main_vtable_005DF9A4 *)sub_main_0012BA8C();
    sub_main_0041B5B0(pUVar5,*(undefined4 *)(param_1_in + 0x134));
    return;
}

