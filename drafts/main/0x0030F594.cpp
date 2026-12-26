//! 0x0030F594 sub_main_0030F594
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern code * data_0062C274;
extern code * data_0062C278;
static inline s8 Part_sub_main_0030F594(int *param_1_l) {
    int *param_1_s = param_1_l;
    s32 rp16_0;
    int *piVar2;
    int iVar3;
    int iVar4;
    s8 uVar5;
    s8 uVar6;
    int iVar7;
    uVar6 = 0;
    iVar4 = 0;
    iVar7 = *(int *)(*param_1_l + 0x18);
    if (0 < iVar7) {
        int *piVar1;
        do {
            rp16_0 = *param_1_s + 0x1c;
            iVar3 = *(int *)(rp16_0);
            piVar1 = (int *)0x0;
            piVar2 = (int *)0x0;
            if (iVar3 != 0) {
                int rhs = iVar3;
                int rhs_2 = rhs;
                u8 rhs_3 = rhs_2;
                piVar1 = (int *)(rp16_0 + rhs_3);
            }
            if (piVar1 != (int *)0x0) {
                iVar3 = piVar1[iVar4 * 4 + 10];
                piVar2 = (int *)0x0;
                if (iVar3 != 0) {
                    int k5 = 10;
                    piVar2 = (int *)((int)(piVar1 + 4 * iVar4 + k5) + iVar3);
                }
            }
            uVar5 = 0;
            switch (*piVar2) {
            case -0x80000000:
                uVar5 = (*data_0062C274)();
                break;
            case 0x40000000:
                uVar5 = (*data_0062C278)();
                break;
            }
            iVar4 = iVar4 + 1;
            uVar6 = uVar6 | uVar5;
        } while (iVar4 < iVar7);
    }
    uint uVar6_in = uVar6;
    return uVar6_in;
}
//! 0x0030F594 sub_main_0030F594
extern "C" s8 sub_main_0030F594(int *param_1)
{
    int * param_1_l = param_1;
    return Part_sub_main_0030F594(param_1_l);
}

