//! DllTrainerCase:0x00001460 sub_DllTrainerCase_00001460
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllTrainerCase_000001E8(void);
extern "C" int sub_DllTrainerCase_00000260(...);
extern "C" int sub_DllTrainerCase_00000310(...);
extern "C" undefined4 sub_DllTrainerCase_00000318(...);
extern "C" int sub_DllTrainerCase_00000320(int, int, int);
extern "C" undefined4 sub_DllTrainerCase_00000328(int);
extern "C" int sub_DllTrainerCase_00000330(int, int, int, int, int, int);
extern "C" int sub_DllTrainerCase_00000338(int, int);
extern "C" int sub_DllTrainerCase_00000340(...);
extern "C" int sub_DllTrainerCase_00000348(int);
extern "C" undefined4 sub_DllTrainerCase_00000350(int);
extern "C" undefined4 sub_DllTrainerCase_00000358(...);
extern "C" undefined4 sub_DllTrainerCase_00000360(int);
extern "C" undefined4 sub_DllTrainerCase_00000368(int, int);
extern "C" undefined4 sub_DllTrainerCase_00000370(int);
extern "C" int sub_DllTrainerCase_00000378(...);
extern "C" undefined8 sub_DllTrainerCase_00000380(int);
extern "C" int sub_DllTrainerCase_00000388(int, int, int, int);
extern "C" undefined4 sub_DllTrainerCase_00000390(int);
extern "C" undefined4 sub_DllTrainerCase_00000398(int);
extern "C" undefined4 sub_DllTrainerCase_000003A0(int);
extern "C" int sub_DllTrainerCase_000003A8(int);
extern "C" undefined8 sub_DllTrainerCase_000003B0(int);
extern "C" undefined4 sub_DllTrainerCase_000003B8(...);
extern "C" undefined4 sub_DllTrainerCase_000003C0(int, int);
extern "C" int sub_DllTrainerCase_000003C8(...);
extern "C" int sub_DllTrainerCase_000003D0(int, int, int);
extern "C" void sub_DllTrainerCase_00002670(Unk_DllTrainerCase_vtable_00004698 *, int);
// table of ten 3-word entries (read through the literal pool)
extern "C" u32 data_DllTrainerCase_000041B8[10][3];
static inline void TwinHeld(Unk_DllTrainerCase_vtable_00004698 * param_1, int kHeld)
{
  sub_DllTrainerCase_00000310(param_1->m_5c,2,0x1ea,kHeld,param_1->m_74);
}

static __forceinline bool Ask1(int iVar2) {
    if (iVar2 == 0) {
        return true;
    }
    return false;
}

//! DllTrainerCase:0x00001460 sub_DllTrainerCase_00001460
extern "C" void sub_DllTrainerCase_00001460(Unk_DllTrainerCase_vtable_00004698 *param_1,int *param_2)
{
    int iVar1;
    int iVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    int iVar5;
    int iVar6;
    uint uVar7;
    int iVar8;
    undefined8 uVar9;
    iVar6 = *param_2;
    param_1->m_164 = param_2[6];
    iVar1 = *param_2;
    int a3418 = iVar6 + 0x3418;
    int a129a0 = iVar1 + 0x129a0;
    iVar8 = iVar1 + 0x13648;
    int aeb0 = iVar1 + 0xeb0;
    int a13140 = iVar1 + 0x13140;
    iVar2 = sub_DllTrainerCase_000001E8();
    uVar7 = 0;
    iVar2 = **(int **)(iVar2 + 0x1c);
    int a1c8d4 = iVar2 + 0x1c8d4;
    do {
        sub_DllTrainerCase_00000310 (param_1->m_5c,data_DllTrainerCase_000041B8[uVar7][0], data_DllTrainerCase_000041B8[uVar7][1],data_DllTrainerCase_000041B8[uVar7][2], param_1->m_74);
        uVar7 = uVar7 + 1;
    } while (uVar7 < 10);
    uVar3 = sub_DllTrainerCase_00000318(param_1->m_5c);
    sub_DllTrainerCase_00000320(uVar3,0,a129a0);
    TwinHeld(param_1, 1);
    uVar3 = sub_DllTrainerCase_00000328(a129a0);
    uVar4 = sub_DllTrainerCase_00000318(param_1->m_5c);
    sub_DllTrainerCase_00000330(uVar4,0,uVar3,5,2,1);
    sub_DllTrainerCase_00000310(param_1->m_5c,2,0x1ee,3,param_1->m_74);
    if (!((iVar5 = sub_DllTrainerCase_00000338(a13140,0xaa2)) == 0)) {
        sub_DllTrainerCase_00000340(param_1->m_5c,2,500,6,param_1->m_74);
        iVar5 = sub_DllTrainerCase_00000348(iVar8);
        if (iVar5 != 0) {
            sub_DllTrainerCase_00000340(param_1->m_5c,2,0x1f0,0x2d,param_1->m_74);
            sub_DllTrainerCase_00000260(param_1->m_5c,2,0x255,0);
            uVar3 = sub_DllTrainerCase_00000350(iVar8);
        } else {
            sub_DllTrainerCase_00000340(param_1->m_5c,2,0x1f0,4,param_1->m_74);
            sub_DllTrainerCase_00000260(param_1->m_5c,2,0x255,0);
            uVar3 = sub_DllTrainerCase_00000358(iVar8,param_1->m_160,1);
        }
        uVar4 = sub_DllTrainerCase_00000318(param_1->m_5c);
        sub_DllTrainerCase_00000330(uVar4,0,uVar3,3,1,1);
        sub_DllTrainerCase_00000310(param_1->m_5c,2,0x1f2,5,param_1->m_74);
    } else {
        sub_DllTrainerCase_00000260(param_1->m_5c,2,0x255,0);
        sub_DllTrainerCase_00000260(param_1->m_5c,2,0x1f0,0);
        sub_DllTrainerCase_00000260(param_1->m_5c,2,500,0);
        sub_DllTrainerCase_00000260(param_1->m_5c,2,0x1f2,0);
    }
    uVar3 = sub_DllTrainerCase_00000360(a3418);
    uVar4 = sub_DllTrainerCase_00000318(param_1->m_5c);
    sub_DllTrainerCase_00000330(uVar4,0,uVar3,7,1,1);
    sub_DllTrainerCase_00000310(param_1->m_5c,2,0x1f8,8,param_1->m_74);
    uVar3 = sub_DllTrainerCase_00000368(a1c8d4,0x3f);
    uVar4 = sub_DllTrainerCase_00000318(param_1->m_5c);
    sub_DllTrainerCase_00000330(uVar4,0,uVar3,7,1,1);
    sub_DllTrainerCase_00000310(param_1->m_5c,2,0x1fe,0x19,param_1->m_74);
    uVar3 = sub_DllTrainerCase_00000370(a3418);
    uVar4 = sub_DllTrainerCase_00000318(param_1->m_5c);
    sub_DllTrainerCase_00000330(uVar4,0,uVar3,7,1,1);
    sub_DllTrainerCase_00000310(param_1->m_5c,2,0x25d,0x1b,param_1->m_74);
    sub_DllTrainerCase_00002670(param_1,1);
    iVar6 = sub_DllTrainerCase_00000378(8,*(undefined4 *)((int)param_1->m_74 + 4),1);
    if (iVar6 != 0) {
        uVar9 = sub_DllTrainerCase_00000380(aeb0);
        uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar2 = sub_DllTrainerCase_00000388(iVar6,uVar3,(int)uVar9,uVar3);
    } else {
        iVar2 = 0;
    }
    uVar3 = sub_DllTrainerCase_00000390(iVar2);
    uVar4 = sub_DllTrainerCase_00000318(param_1->m_5c);
    sub_DllTrainerCase_00000330(uVar4,0,uVar3,4,0,1);
    uVar3 = sub_DllTrainerCase_00000398(iVar2);
    uVar4 = sub_DllTrainerCase_00000318(param_1->m_5c);
    sub_DllTrainerCase_00000330(uVar4,1,uVar3,2,0,1);
    uVar3 = sub_DllTrainerCase_000003A0(iVar2);
    uVar4 = sub_DllTrainerCase_00000318(param_1->m_5c);
    sub_DllTrainerCase_00000330(uVar4,2,uVar3,2,0,1);
    sub_DllTrainerCase_00000310(param_1->m_5c,2,0x243,0xf,param_1->m_74);
    if (iVar2 != 0) {
        sub_DllTrainerCase_000003A8(iVar2);
        _ZdlPv();
    }
    if ((iVar2 = sub_DllTrainerCase_00000338(a13140,0xaa0)) != 0) {
        sub_DllTrainerCase_00000260(param_1->m_5c,2,0x20a,1);
        sub_DllTrainerCase_00000260(param_1->m_5c,2,0x20c,1);
        sub_DllTrainerCase_00000260(param_1->m_5c,2,0x292,1);
        sub_DllTrainerCase_00000260(param_1->m_5c,2,0x26c,1);
        sub_DllTrainerCase_00000260(param_1->m_5c,2,0x27a,1);
        sub_DllTrainerCase_00000260(param_1->m_5c,0,0x18c,1);
        sub_DllTrainerCase_00000260(param_1->m_5c,0,0x142,1);
        sub_DllTrainerCase_00000260(param_1->m_5c,0,0x150,1);
        iVar6 = sub_DllTrainerCase_00000378(8,*(undefined4 *)((int)param_1->m_74 + 4),1);
        iVar2 = 0;
        if (iVar6 != 0) {
            uVar9 = sub_DllTrainerCase_000003B0(aeb0);
            uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar2 = sub_DllTrainerCase_00000388(iVar6,uVar3,(int)uVar9,uVar3);
        }
        uVar3 = sub_DllTrainerCase_00000390(iVar2);
        uVar4 = sub_DllTrainerCase_00000318(param_1->m_5c);
        sub_DllTrainerCase_00000330(uVar4,0,uVar3,4,0,1);
        uVar3 = sub_DllTrainerCase_00000398(iVar2);
        uVar4 = sub_DllTrainerCase_00000318(param_1->m_5c);
        sub_DllTrainerCase_00000330(uVar4,1,uVar3,2,0,1);
        uVar3 = sub_DllTrainerCase_000003A0(iVar2);
        uVar4 = sub_DllTrainerCase_00000318(param_1->m_5c);
        sub_DllTrainerCase_00000330(uVar4,2,uVar3,2,0,1);
        sub_DllTrainerCase_00000310(param_1->m_5c,2,0x20c,0xf,param_1->m_74);
        if (!Ask1(iVar2)) {
            sub_DllTrainerCase_000003A8(iVar2);
            _ZdlPv();
        }
    } else {
        sub_DllTrainerCase_00000260(param_1->m_5c,2,0x20a,0);
        sub_DllTrainerCase_00000260(param_1->m_5c,2,0x20c,0);
        sub_DllTrainerCase_00000260(param_1->m_5c,2,0x292,0);
        sub_DllTrainerCase_00000260(param_1->m_5c,2,0x26c,0);
        sub_DllTrainerCase_00000260(param_1->m_5c,2,0x27a,0);
        sub_DllTrainerCase_00000260(param_1->m_5c,0,0x18c, 0);
        sub_DllTrainerCase_00000260(param_1->m_5c,0,0x142, 0);
        sub_DllTrainerCase_00000260(param_1->m_5c,0,0x150, 0);
    }
    uVar3 = sub_DllTrainerCase_000003B8(param_1->m_5c);
    uVar3 = sub_DllTrainerCase_000003C0(uVar3,0);
    sub_DllTrainerCase_000003C8(param_1->m_5c,uVar3,0x1c);
    sub_DllTrainerCase_000003D0(*(undefined4 *)(param_1->unk_80 + 4),0x21,uVar3);
    return;
}
