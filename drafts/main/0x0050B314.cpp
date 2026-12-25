//@flags: O2
//! 0x0050B314 sub_main_0050B314
#include "types.h"
extern int *data_00616D80;
extern int data_0061E3DC;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern code * data_00616D88;
extern "C" void sub_main_0050B314(int param_1,int param_2)
{
    int *piVar1;
    byte *pbVar2;
    int *piVar3;
    int *piVar4;
    int *piVar5;
    undefined4 *puVar6;
    int *piVar7;
    uint uVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    pbVar2 = *(byte * *)&data_0061E3DC;
    iVar10 = 0;
    if (0 < param_1) {
        do {
            piVar1 = data_00616D80;
            uVar8 = *(uint *)(param_2 + iVar10 * 4);
            if (uVar8 != 0) {
                piVar4 = (int *)data_00616D80[1];
                piVar3 = piVar4;
                piVar7 = (int *)0x0;
                if (piVar4 != (int *)0x0) {
LAB_0050b150:
                    piVar5 = piVar3;
                    if ((uint)piVar5[0x10] < uVar8) {
                        piVar7 = piVar5;
                        piVar3 = (int *)piVar5[0x11];
                        if ((int *)piVar5[0x11] == (int *)0x0) goto LAB_0050b264;
                        goto LAB_0050b150;
                    }
                    if ((piVar5 != (int *)0x0) && (piVar5[0x10] == uVar8)) {
                        if (piVar7 == (int *)0x0) {
                            data_00616D80[1] = piVar4[0x11];
                        }
                        else {
                            piVar7[0x11] = piVar5[0x11];
                        }
                        if ((int *)piVar1[3] == piVar5) {
                            piVar1[3] = 0;
                        }
                        for (iVar9 = *piVar1; iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x24)) {
                            iVar11 = 0;
                            do {
                                puVar6 = (undefined4 *)(iVar9 + iVar11 * 0x10);
                                if ((int *)puVar6[3] == piVar5) {
                                    if (piVar1[2] == iVar9) {
                                        *(uint *)data_0061E3DC = *(uint *)data_0061E3DC | 1;
                                    }
                                    puVar6[3] = 0;
                                    *puVar6 = 0;
                                    puVar6[1] = 0;
                                    puVar6[2] = 0;
                                }
                                iVar11 = iVar11 + 1;
                            } while (iVar11 < 2);
                        }
                        if (*piVar5 == 0) {
LAB_0050b240:
                            if (data_00616D88 != (code *)0x0) {
                                (*data_00616D88)(0x10000,0x100,0,piVar5);
                            }
                        }
                        else if (data_00616D88 != (code *)0x0) {
                            (*data_00616D88)(piVar5[0xf],0x103,piVar5[0x10]);
                            goto LAB_0050b240;
                        }
                    }
                }
            }
LAB_0050b264:
            iVar10 = iVar10 + 1;
        } while (iVar10 < param_1);
    }
    *(uint *)pbVar2 = *(uint *)pbVar2 | 1;
    return;
    piVar7 = piVar5;
    piVar3 = (int *)piVar5[0x11];
    if ((int *)piVar5[0x11] == (int *)0x0) goto LAB_0050b264;
    goto LAB_0050b150;
}

