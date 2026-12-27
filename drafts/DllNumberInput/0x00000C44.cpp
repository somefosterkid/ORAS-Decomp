//@flags: fpreg
//! DllNumberInput:0x00000C44 sub_DllNumberInput_00000C44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllNumberInput_00000180(int, int);
extern "C" int sub_DllNumberInput_00000188(int, int, int);
extern "C" u16 *sub_DllNumberInput_00000190(int);
extern "C" int sub_DllNumberInput_000001B0(int, int, int, int, int);
extern "C" int sub_DllNumberInput_00000208(int, int, int);
extern int data_DllNumberInput_00002008;
extern "C" undefined2 sub_DllNumberInput_00000C44(int * param_1)
{
    int *param_1_c = param_1;
    u16 sVar1;
    undefined2 uVar2;
    undefined4 uVar3;
    u16 *psVar4;
    uint uVar5;
    int iVar6;
    int iVar7;
    uint uVar8;
    int *piVar9;
    uint uVar10;
    uint uStack_2c;
    piVar9 = (int *)param_1_c[0x17];
    bool h5 = *(u16 *)(*param_1_c + 0x10) != 0;
    uVar2 = 0;
    if (h5) {
        int * h3 = param_1_c;
        if (*(u16 *)(*param_1_c + 2) == 0) {
            iVar7 = 0;
            do {
                iVar6 = *piVar9;
                undefined4 h1 = *(undefined4 *)(iVar6 + 4);
                sVar1 = *(u16 *)(*h3 + iVar7 * 2 + 0x10);
                uVar3 = sub_DllNumberInput_00000180(h1,0);
                uVar10 = 0;
                do {
                    sub_DllNumberInput_00000188(*(undefined4 *)(iVar6 + 4),uVar3,uVar10 + 2);
                    { u16 * rc = (u16 *)sub_DllNumberInput_00000190(uVar3); psVar4 = rc; }
                    u16 h6 = *psVar4;
                    if (h6 == sVar1) {
                        goto LAB_00000dc8;
                    }
                    uVar10 = uVar10 + 1;
                } while (uVar10 < 0x24);
                uVar10 = 0;
                sub_DllNumberInput_00000208(0,0,0);
LAB_00000dc8:
                param_1_c[iVar7 + 6] = uVar10;
                iVar6 = data_DllNumberInput_00002008;
                uVar3 = *(undefined4 *)(iVar6 + iVar7 * 4);
                int h0 = *piVar9;
                if (uVar10 == 0xffffffff) {
                    sub_DllNumberInput_000001B0(*(undefined4 *)(h0 + 4),0,uVar3,0x28,0);
                } else {
                    sub_DllNumberInput_000001B0(*(undefined4 *)(*piVar9 + 4),0,uVar3,uVar10 + 2,0);
                    iVar7 = iVar7 + 1;
                }
            } while (iVar7 < 2);
            uStack_2c = 1;
            do {
                uVar10 = 0;
                do {
                    iVar6 = *piVar9;
                    sVar1 = *(u16 *)(*param_1_c + uStack_2c * 10 + uVar10 * 2 + 0x10);
                    uVar3 = sub_DllNumberInput_00000180(*(undefined4 *)(iVar6 + 4),0);
                    uVar8 = 0;
                    do {
                        sub_DllNumberInput_00000188(*(undefined4 *)(iVar6 + 4),uVar3,uVar8 + 2);
                        { u16 * rc = (u16 *)sub_DllNumberInput_00000190(uVar3); psVar4 = rc; }
                        if (*psVar4 == sVar1) {
                            goto LAB_00000e88;
                        }
                        uVar8 = uVar8 + 1;
                    } while (uVar8 < 0x24);
                    sub_DllNumberInput_00000208(0,0,0);
                    uVar8 = 0;
LAB_00000e88:
                    s32 h7 = iVar7 * 4;
                    param_1_c[iVar7 + 6] = uVar8;
                    uint uVar8_in = uVar8;
                    uVar3 = *(undefined4 *)(data_DllNumberInput_00002008 + h7);
                    if (uVar8_in == 0xffffffff) {
                        sub_DllNumberInput_000001B0(*(undefined4 *)(*piVar9 + 4),0,uVar3,0x28,0);
                    } else {
                        sub_DllNumberInput_000001B0(*(undefined4 *)(*piVar9 + 4),0,uVar3,uVar8_in + 2,0);
                    }
                    uVar10 = uVar10 + 1;
                    iVar7 = iVar7 + 1;
                } while (uVar10 < 4);
                uStack_2c = uStack_2c + 1;
            } while (uStack_2c < 4);
        } else {
            uVar10 = 0;
            do {
                uVar8 = 0;
                do {
                    int h2 = *piVar9;
                    iVar7 = h2;
                    sVar1 = *(u16 *)(*param_1_c + uVar10 * 10 + uVar8 * 2 + 0x10);
                    uVar3 = sub_DllNumberInput_00000180(*(undefined4 *)(iVar7 + 4),0);
                    uVar5 = 0;
                    do {
                        sub_DllNumberInput_00000188(*(undefined4 *)(iVar7 + 4),uVar3,uVar5 + 2);
                        { u16 * rc = (u16 *)sub_DllNumberInput_00000190(uVar3); psVar4 = rc; }
                        if (*psVar4 == sVar1) {
                            goto LAB_00000d00;
                        }
                        uVar5 = uVar5 + 1;
                    } while (uVar5 < 0x24);
                    sub_DllNumberInput_00000208(0,0,0);
                    uVar5 = 0;
LAB_00000d00:
                    iVar7 = uVar8 + uVar10 * 4;
                    param_1_c[iVar7 + 6] = (s16)uVar5;
                    uVar3 = *(undefined4 *)(data_DllNumberInput_00002008 + iVar7 * 4);
                    bool h8 = uVar5 == 0xffffffff;
                    int h4 = h2;
                    if (h8) {
                        sub_DllNumberInput_000001B0(*(undefined4 *)(h2 + 4),0,uVar3,0x28,0);
                    } else {
                        sub_DllNumberInput_000001B0(*(undefined4 *)(h4 + 4),0,uVar3,uVar5 + 2,0);
                    }
                    uVar8 = uVar8 + 1;
                } while (uVar8 < 4);
                uVar10 = uVar10 + 1;
            } while (uVar10 < 4);
        }
        uVar2 = 1;
    }
    return uVar2;
}

