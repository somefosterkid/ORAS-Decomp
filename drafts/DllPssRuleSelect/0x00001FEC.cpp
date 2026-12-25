//@flags: fpreg
//! DllPssRuleSelect:0x00001FEC sub_DllPssRuleSelect_00001FEC
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssRuleSelect_00000248(...);
extern "C" int sub_DllPssRuleSelect_00000250(...);
extern "C" int sub_DllPssRuleSelect_00000258(...);
extern "C" int sub_DllPssRuleSelect_00000268(...);
extern "C" int sub_DllPssRuleSelect_00000280(...);
extern "C" int * sub_DllPssRuleSelect_000002A0(...);
extern "C" int sub_DllPssRuleSelect_000002A8(...);
extern "C" int sub_DllPssRuleSelect_000002B0(...);
extern "C" int sub_DllPssRuleSelect_000002B8(...);
extern "C" int sub_DllPssRuleSelect_000002C0(...);
extern "C" int sub_DllPssRuleSelect_000002C8(...);
extern "C" int sub_DllPssRuleSelect_000002D0(...);
extern "C" int sub_DllPssRuleSelect_000002D8(...);
extern "C" int sub_DllPssRuleSelect_000002E0(...);
extern "C" void sub_DllPssRuleSelect_00000994(...);
extern "C" undefined4 sub_DllPssRuleSelect_00001654(...);
extern int data_000032E8;
extern int data_000030B8;
extern int data_DllPssRuleSelect_00003000[];
extern undefined4 data_000022D8;
//! DllPssRuleSelect:0x00001FEC sub_DllPssRuleSelect_00001FEC
static inline void TwinHeld(int *aiStack_54, int kHeld)
{
  aiStack_54[2] = kHeld;
}

static inline void TwinHeld(int param_2, undefined4 param_3, int param_4, int param_5, int * piVar1, int *aiStack_54, int iVar_d, int kHeld)
{
    if (param_4 == 0 || param_5 == 0) {
        aiStack_54[6] = 8;
        aiStack_54[3] = 0x46;
        aiStack_54[4] = 1;
        aiStack_54[5] = 0;
        aiStack_54[0] = 1;
        aiStack_54[1] = iVar_d;
        aiStack_54[2] = kHeld;
        sub_DllPssRuleSelect_000002C0(piVar1,param_2,param_3,kHeld,iVar_d + -0x14);
    } else {
        aiStack_54[4] = param_5;
        aiStack_54[5] = 1;
        aiStack_54[6] = 0;
        aiStack_54[0] = 1;
        aiStack_54[1] = iVar_d;
        aiStack_54[2] = kHeld;
        aiStack_54[3] = param_4;
        int kHeld_in = kHeld;
        sub_DllPssRuleSelect_000002B0(piVar1, param_2, param_3, kHeld_in, iVar_d + -0x14);
    }
}

extern "C" int * sub_DllPssRuleSelect_00001FEC(Unk_DllPssRuleSelectVtable_000032E8 *param_1,int param_2,undefined4 param_3, int param_4,int param_5,int param_6,undefined1 param_7)
{
    int *piVar1;
    int iVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    undefined4 uVar4_c2;
    undefined4 uVar4_c;
    int iVar5;
    uint uVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int aiStack_54[7];
    int iVar_p;
    int iVar_d;
    undefined4 param_3_in = param_3;
    undefined1 param_7_in = param_7;
    iVar_p = *(int *)(param_2 + 0x10);
    piVar1 = (int *)sub_DllPssRuleSelect_000002A0(param_1, param_2, iVar_p, iVar_p);
    int param_6_c = param_6;
    iVar5 = (int)&data_000032E8 + 0x48;
    *piVar1 = (int)&data_000032E8;
    piVar1[0x1d] = iVar5;
    piVar1[0x1e] = param_6_c;
    int * piVar1_in = piVar1;
    *(undefined1 *)(piVar1_in + 0xa3) = 0;
    piVar1[0x1f] = param_2;
    *(undefined1 *)(piVar1 + 0xa0) = 0;
    *(undefined1 *)((int)piVar1 + 0x28e) = 0;
    *(undefined1 *)((int)piVar1 + 0x28f) = 0;
    *(undefined1 *)(piVar1 + 0xa4) = 0;
    int * piVar1_in_2 = piVar1;
    *(undefined1 *)((int)piVar1 + 0x291) = param_7_in;
    sub_DllPssRuleSelect_000002A8(piVar1_in_2,param_2,0);
    iVar_d = (int)&data_000030B8;
    TwinHeld(param_2, param_3_in, param_4, param_5, piVar1_in_2, aiStack_54, iVar_d, 2);
    aiStack_54[1] = sub_DllPssRuleSelect_00000258(piVar1_in_2, 1);
    iVar5 = 0;
    iVar8 = 0;
    iVar9 = 0;
    iVar10 = 0;
    TwinHeld(aiStack_54, 0);
    uVar6 = 0;
    do {
        iVar7 = data_DllPssRuleSelect_00003000[uVar6 * 2];
        if (iVar7 != 0) {
            uVar3 = 0x110;
        } else {
            uVar3 = 0x10F;
        }
        aiStack_54[0] = iVar7;
        iVar2 = sub_DllPssRuleSelect_000002B8(aiStack_54[1],uVar6 + 0x11,3,1,uVar3);
        iVar5 = iVar5 + iVar2;
        aiStack_54[0] = iVar7;
        iVar2 = sub_DllPssRuleSelect_000002B8(aiStack_54[1],uVar6 + 0x23,1,1,uVar3);
        iVar8 = iVar8 + iVar2;
        aiStack_54[0] = iVar7;
        iVar2 = sub_DllPssRuleSelect_000002B8(aiStack_54[1],uVar6 + 0x35,4,1,uVar3);
        iVar9 = iVar9 + iVar2;
        aiStack_54[0] = iVar7;
        iVar2 = sub_DllPssRuleSelect_000002B8(aiStack_54[1],uVar6 + 0x47,0,1,uVar3);
        iVar10 = iVar10 + iVar2;
        aiStack_54[0] = iVar7;
        iVar7 = sub_DllPssRuleSelect_000002B8(aiStack_54[1],uVar6 + 0x59,2,1,uVar3);
        uVar6 = uVar6 + 1;
        aiStack_54[2] = iVar7 + aiStack_54[2];
    } while (uVar6 < 0x12);
    if ((iVar5 != 0x12 || iVar8 != 0x12) || ((iVar9 != 0x12 || iVar10 != 0x12) || aiStack_54[2] != 0x12)) {
        sub_DllPssRuleSelect_000002C8(0, 0, 0);
    }
    iVar5 = param_2;
    uVar3 = sub_DllPssRuleSelect_00001654(piVar1_in_2,0,aiStack_54);
    uVar4 = sub_DllPssRuleSelect_00000258(piVar1_in_2,1);
    uVar4_c2 = uVar4;
    uVar4_c = uVar4_c2;
    sub_DllPssRuleSelect_000002D0(piVar1_in_2,iVar5,uVar4_c,uVar3,aiStack_54[0]);
    iVar5 = 0;
    uVar6 = 0;
    do {
        sub_DllPssRuleSelect_00000268(piVar1_in_2[4], data_DllPssRuleSelect_00003000[uVar6 * 2], data_DllPssRuleSelect_00003000[uVar6 * 2] == 0 ? 0x60003 : 0x6002F);
        uVar6 = uVar6 + 1;
    } while (uVar6 < 0x12);
    iVar8 = sub_DllPssRuleSelect_00000280(0x24,*(undefined4 *)(param_2 + 4));
    if (iVar8 != 0) {
        iVar5 = sub_DllPssRuleSelect_000002D8(iVar8,piVar1_in_2,0,0,piVar1_in_2[0x1e]);
    }
    {
        int iVar5_in = iVar10;
        piVar1_in_2[0x20] = iVar5_in;
    }
    sub_DllPssRuleSelect_00000994(piVar1_in_2);
    sub_DllPssRuleSelect_000002E0(piVar1_in_2,piVar1_in_2 + 0x1d);
    if (*(char *)piVar1_in_2[0x1e] == '\x04') {
        iVar5 = 10;
    } else {
        iVar5 = 0;
    }
    piVar1_in_2[0xa2] = iVar5;
    sub_DllPssRuleSelect_00000248(piVar1_in_2[0x17],1,iVar5,0);
    sub_DllPssRuleSelect_00000250(piVar1_in_2[0x17],1,iVar5,1,1);
    return piVar1_in_2;
}
