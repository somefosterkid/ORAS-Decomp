//! 0x001546B4 sub_main_001546B4
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001487EC(...);
extern "C" void sub_main_0016CCF4(...);
extern "C" int sub_main_0016F044(...);
extern "C" void sub_main_0016F290(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern u32 data_00616DA4[];
extern u32 data_001547D8[];
extern "C" void sub_main_001546B4(uint param_1,uint param_2,uint *param_3,uint param_4)
{
    uint param_2_c = param_2;
    uint uVar1;
    int iVar2;
    uint uVar3;
    int *piVar4;
    uint uVar5;
    int iVar6;
    uint *puVar7;
    bool bVar8;
    puVar7 = (uint *)*data_00616DA4;
    if (param_2_c == 0) {
        return;
    }
    uVar5 = param_1 & 0xffff0000;
    if (!((param_1 & 0xffff) == 0x8892)) {
        if ((param_1 & 0xffff) != 0x8893) {
            return;
        }
        iVar6 = *(int *)(*data_001547D8 + 0x80c);
    } else {
        iVar6 = *(int *)(*data_001547D8 + 0x808);
    }
    piVar4 = *(int **)(iVar6 + 8);
    if ((param_1 & 0xff000000) == 0) {
        uVar5 = uVar5 | 0x1000000;
    }
    if ((uVar5 & 0xff0000) == 0) {
        uVar5 = uVar5 | 0x10000;
    }
    uVar3 = param_4;
    if (*piVar4 != 0) {
        uVar1 = piVar4[3];
        bVar8 = uVar1 == param_2_c;
        if (bVar8) {
            uVar1 = piVar4[6];
        }
        if ((!bVar8 || uVar1 != uVar5) && (sub_main_0016F290(iVar6), *piVar4 == 0)) goto LAB_00154710;
    } else {
LAB_00154710:
        piVar4[4] = param_4 & 0xffff;
        piVar4[6] = uVar5;
        piVar4[3] = param_2_c;
        iVar6 = sub_main_0016F044(iVar6);
        if (iVar6 == 0) {
            return;
        }
    }
    if (param_3 == (uint *)0x0) { *puVar7 = *puVar7 | 2; return; }
    piVar4[2] = (int)param_3;
    switch (uVar5) {
        case 0x1010000:
        case 0x1020000:
        case 0x1030000:
        {
            sub_main_00300CDC((Unk_main_vtable_005DAE24 *)piVar4[1],param_3,piVar4[3],uVar3);
        }
        break;
        case 0x2010000:
        {
            *piVar4 = (int)param_3;
        }
        break;
    }
    iVar6 = uVar5 + 0xfefe0000;
    if (!(iVar6 == 0 || iVar6 == 0x10000)) {
        bVar8 = iVar6 != 0x1000000;
        if (bVar8) {
            iVar6 = uVar5 + 0xfdfe0000;
        }
        if (!bVar8 || iVar6 == 0x10000) {
            iVar6 = *piVar4;
            iVar2 = piVar4[2];
            sub_main_0016CCF4(iVar6,iVar2);
        }
    } else {
        iVar6 = *piVar4;
        iVar2 = piVar4[1];
        sub_main_0016CCF4(iVar6,iVar2);
    }
    switch (uVar5) {
        case 0x1010000:
        case 0x2010000:
        {
            sub_main_001487EC((void *)*piVar4,piVar4[3]);
        }
        break;
    }
    *puVar7 = *puVar7 | 2;
    return;
}

