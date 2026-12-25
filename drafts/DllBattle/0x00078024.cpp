//@flags: fpreg
//! DllBattle:0x00078024 sub_DllBattle_00078024
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllBattle_000003E0(...);
extern "C" int sub_DllBattle_000004A0(...);
extern "C" int sub_DllBattle_000004A8(...);
extern "C" int sub_DllBattle_0006D004(...);
extern "C" int sub_DllBattle_00075DB4(...);
extern "C" int sub_DllBattle_000795DC(...);
extern "C" uint sub_DllBattle_0007969C(...);
extern "C" byte sub_DllBattle_0007A770(uint param_1);
extern code * data_001092B0;
extern "C" u32 sub_DllBattle_00073F0C(u32, u32, u32);
extern "C" s32 data_DllBattle_001092B0[];
static inline int Unk_Check75DB4(u8 *p, const int &n)
{
    return sub_DllBattle_00075DB4(p, n);
}
extern "C" uint sub_DllBattle_00078024(u8 *param_1,undefined4 param_2,u8 *param_3,int param_4)
{
    unsigned char cVar2;
    undefined1 uVar3;
    byte bVar4;
    uint uVar5;
    int iVar6;
    byte *pbVar7;
    int iVar8;
    int iVar9;
    cVar2 = *(unsigned char *)(*(int *)(param_1 + 0x10) + 1);
    uVar5 = sub_DllBattle_0007969C(param_1,param_2,*(undefined1 *)(param_3 + 0x19));
    uint r4a0 = sub_DllBattle_000004A0(param_4,0x1b);
    uVar3 = (u8)r4a0;
    if (param_4 == 0xae) {
        u8 * param_3_in = param_3;
        s32 val = 7;
        iVar6 = Unk_Check75DB4(param_3_in,val);
        if (!(iVar6 == 0)) {
            uVar3 = 0;
        } else {
            uVar3 = 7;
        }
    }
    if (cVar2 == 4) {
        bVar4 = sub_DllBattle_0007A770(*(undefined1 *)(param_3 + 0x19));
        iVar6 = 0;
        iVar8 = 0;
        bVar4 = bVar4 & 1;
        iVar9 = 5;
        pbVar7 = (byte *)(param_1 + 0x7eb);
        bVar4 = bVar4 ^ 1;
        for (;;) {
            if (*(pbVar7 + 1) == (bVar4 ^ 1)) {
                iVar8 = iVar8 + 1;
            }
            pbVar7 = pbVar7 + 2;
            if (*pbVar7 == (bVar4 ^ 1)) {
                iVar6 = iVar6 + 1;
            }
            iVar9 = iVar9 + -1;
            if (!(iVar9 != 0)) {
                break;
            }
        }
        if (iVar8 + iVar6 == 1) {
            cVar2 = 0;
        }
    }
    if (cVar2 == 0) {
        switch (uVar3) {
        case 0:
        case 3:
        case 4:
        case 5:
        case 9:
            /* WARNING: Could not recover jumptable at 0x00073b7c. Too many branches */
            /* WARNING: Treating indirect jump as call */
            return sub_DllBattle_00073F0C(cVar2, uVar5, 0);
        case 1:
        case 7:
            return uVar5;
        default:
            return 10;
        }
    }
    iVar6 = 0;
    if (cVar2 == '\x02') {
        iVar6 = sub_DllBattle_000004A8(param_4,0xb);
    }
    switch (uVar3) {
    case 0:
    case 3:
    case 9:
        if (!(iVar6 == 0)) {
            uVar5 = uVar5 | 0x600;
        } else {
            uVar5 = uVar5 | 0x100;
        }
        break;
    case 1:
        uVar5 = uVar5 | 0x300;
        break;
    case 2:
        if (!(iVar6 == 0)) {
            uVar5 = uVar5 | 0x700;
        } else {
            uVar5 = uVar5 | 0x400;
        }
        break;
    default:
        return 10;
    case 7:
code_r0x00077e5c:
        return uVar5;
    }
    {
        byte abStack_30 [16];
        iVar6 = sub_DllBattle_000795DC(param_1,param_2,uVar5,abStack_30);
        if (iVar6 != 0) {
            int iVar6_in = iVar6;
            uVar5 = (u8)sub_DllBattle_000003E0(data_DllBattle_001092B0[0x54 / 4],iVar6_in);
            uVar5 = sub_DllBattle_0007969C(param_1,param_2,abStack_30[uVar5]);
            return uVar5;
        }
        iVar6 = sub_DllBattle_0006D004(param_1,uVar5,abStack_30);
        if (iVar6 != 0) {
            int a_49 = iVar6;
            uVar5 = (u8)sub_DllBattle_000003E0(data_DllBattle_001092B0[0x54 / 4],a_49);
            return (uint)abStack_30[uVar5];
        }
    }
LAB_00077ea4:
    return 10;
}

