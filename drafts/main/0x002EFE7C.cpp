//@flags: O2
//! 0x002EFE7C sub_main_002EFE7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002E70A4(int, int);
extern "C" void sub_main_0031C71C(...);
extern "C" void sub_main_004B4450(int, int, int);
static __forceinline void Step1(u8 *param_2, undefined4 *puVar3, int iVar6) {
    (*(code *)**(undefined4 **)*puVar3)((undefined4 *)*puVar3,iVar6,param_2);
}
static __forceinline u8 * Step2(u8 *param_1, u8 *param_2, int &iVar1, int * &piVar2, undefined4 * &puVar3, int * &piVar4, undefined4 * &puVar5, int &iVar6) {
    u8 *sb0 = param_2 + 0xC;
        piVar4 = *(int **)(sb0 + 0x4);
        for (piVar2 = *(int **)(sb0 + 0x0); piVar2 != piVar4; piVar2 = piVar2 + 1) {
            iVar6 = *piVar2;
            iVar1 = *(int *)(iVar6 + 0x34);
            puVar5 = *(undefined4 **)(iVar1 + 0xc);
            for (puVar3 = *(undefined4 **)(iVar1 + 8); puVar3 != puVar5; puVar3 = puVar3 + 1) {
                Step1(param_2, puVar3, iVar6);
            }
            (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2);
            (**(code **)(*(int *)*piVar2 + 0xc))((int *)*piVar2,*(undefined4 *)(param_1 + 0x10),param_2);
        }
        piVar4 = *(int **)(param_2 + 0xf0);
    return sb0;
}
extern "C" void sub_main_002EFE7C(u8 *param_1,u8 *param_2)
{
    int iVar1;
    int *piVar2;
    undefined4 *puVar3;
    int *piVar4;
    undefined4 *puVar5;
    int iVar6;
    piVar4 = *(int **)(param_2 + 0xf0);
    int kHeld0 = 0;
    for (piVar2 = *(int **)(param_2 + 0xec); piVar2 != piVar4; piVar2 = piVar2 + 1) {
        sub_main_002E70A4(*(undefined4 *)(*piVar2 + 0x28),kHeld0);
    }
    {
        u8 *sb0 = Step2(param_1, param_2, iVar1, piVar2, puVar3, piVar4, puVar5, iVar6);
        u8 kept1 = 1;
        for (piVar2 = *(int **)(param_2 + 0xec); piVar2 != piVar4; piVar2 = piVar2 + 1) {
            sub_main_002E70A4(*(undefined4 *)(*piVar2 + 0x28), kept1);
        }
        piVar2 = *(int **)(param_2 + 0x3c);
        piVar4 = *(int **)(param_1 + 0x40);
        iVar6 = kept1;
        iVar1 = (int)piVar4 - (int)piVar2 >> 2;
        if (1 < iVar1 + 1) {
            do {
                iVar6 = iVar6 + 1;
                {
                    undefined1 *at_0 = (undefined1 *)(*(int *)(*piVar2 + 0x220) + 0x18);
                    *at_0 = 0;
                }
                piVar2 = piVar2 + 1;
            } while (iVar6 < iVar1 + 1);
        }
        for (piVar2 = *(int **)(sb0 + 0x3C); piVar2 != piVar4; piVar2 = piVar2 + 1) {
            if ((*(char *)(*piVar2 + 0x231) == '\0') && (iVar1 = *(int *)(*piVar2 + 0x220), *(char *)(iVar1 + 0x18) == '\0')) {
                sub_main_004B4450(*(undefined4 *)(param_1 + 8), iVar1, *(undefined4 *)(param_1 + 0x10));
                *(undefined1 *)(iVar1 + 0x18) = kept1;
            }
        }
    }
    u8 *param_2_s = param_2;
    puVar5 = *(undefined4 **)(param_2_s + 0xf0);
    for (puVar3 = *(undefined4 **)(param_2_s + 0xec); puVar3 != puVar5; puVar3 = puVar3 + 1) {
        sub_main_0031C71C(*puVar3,0);
    }
}

