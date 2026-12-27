//@flags: fpregO2
//! 0x00379B84 sub_main_00379B84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030F0A8(...);
extern int data_006172DC[];
//! 0x00379B84 sub_main_00379B84
extern "C" void sub_main_00379B84(int param_1,undefined4 param_2,uint param_3)
{
    int *piVar2;
    int *piVar3;
    int *piVar1;
    int iVar4;
    int iVar5;
    uint uVar6;
    int iVar7;
    int iVar8;
    int iStack_38 [2];
    iVar8 = 0;
    iStack_38[1] = param_2;
    do {
        s32 h0 = iVar8 * 0xc;
        uVar6 = 0;
        iVar7 = param_1 + h0;
        do {
            piVar1 = *(int **)(iVar7 + uVar6 * 4 + 0x180);
            if ((piVar1 != (int *)0x0) && (((int)param_3 < 0 || (param_3 == uVar6)))) {
                piVar2 = (int *)(**(code **)(*piVar1 + 0x24))(piVar1);
                piVar1 = data_006172DC;
                if (piVar2 != (int *)0x0) {
                    piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2);
                    do {
                        if (piVar3 == piVar1) {
                            goto LAB_00379984;
                        }
                        piVar3 = (int *)*piVar3;
                    } while (piVar3 != (int *)0x0);
                }
                piVar2 = (int *)0x0;
LAB_00379984:
                iVar5 = *(int *)(*(int *)piVar2[0x59] + 0x3c);
                iVar4 = 0;
                do {
                    int off = iVar4 * 4 + 0x274;
                    piVar1 = (int *)(iVar5 + off);
                    int rel = *piVar1;
                    int * piVar1_in = piVar1;
                    iStack_38[0] = (rel == 0) ? 0 : (u16)((int)piVar1_in + rel);
                    sub_main_0030F0A8(iStack_38,iStack_38[1], piVar1_in);
                    iVar4 = iVar4 + 1;
                } while (iVar4 < 3);
                *(undefined4 *)(iVar5 + 0x2b0) = 0;
            }
            uVar6 = uVar6 + 1;
        } while (uVar6 < 3);
        iVar8 = iVar8 + 1;
    } while (iVar8 < 6);
}
