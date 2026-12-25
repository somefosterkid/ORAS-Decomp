//! 0x0030F9A0 sub_main_0030F9A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00142C0C(int, int);
extern "C" void sub_main_0016E04C(int *, int, int);
extern "C" int sub_main_00183FA0(...);
extern uint data_0030F984;
extern int data_00616D84;
extern u32 * data_0030F98C;
//! 0x0030F9A0 sub_main_0030F9A0
extern uint data_0030FB6C;
extern u32 * data_0030FB74;
extern "C" void sub_main_0030F9A0(uint *param_1)
{
    int k74 = 0;
    uint* param_1_c77 = param_1;
    uint* param_1_c29;
    uint uVar1;
    int *piVar2;
    int iVar3;
    uint uVar4;
    int iVar5;
    int* piVar7;
    uint* puVar9;
    u32 uVar6;
    bool bVar11;
    uint uVar10;
    param_1_c29 = param_1_c77;
    if ((param_1_c29 == (uint *)0x0) || (puVar9 = param_1_c29, (~*param_1_c29 & 0x20000009) != 0)) {
        puVar9 = (uint *)0x0;
    }
    uint uVar8;
    if (puVar9[0xb] == 0) {
        puVar9[0xb] = (uint)param_1;
        uVar10 = puVar9[0xc];
        s8 k70 = k74;
        uVar6 = k70;
        do {
            u32 uVar6_in = uVar6;
            if ((uVar4 = puVar9[(uVar6_in & 0xff) + 0xe]) == 0) {
                piVar7 = (int *)0x0;
            } else {
                piVar7 = (int *)(uVar4 + (int)(puVar9 + (uVar6_in & 0xff) + 0xe));
            }
            if (!(piVar7[6] == 0)) {
                piVar7[7] = 0;
            } else {
                uint uVar10_t82 = uVar10;
                uVar4 = (uVar10 == 0) ? data_0030F984 : uVar10_t82;
                uVar8 = piVar7[2];
                uVar1 = uVar4 & 0xffff0000;
                if (uVar8 == 0) {
                    uVar8 = (uint)(piVar7[1] * *piVar7 * piVar7[5]) >> 3;
                }
                if (!(!(uVar1 == data_0030F984))) {
                    uint a_45 = uVar8;
                    if (!((iVar3 = piVar7[3]) == 0)) {
                        iVar3 = iVar3 + (int)(piVar7 + 3);
                    } else {
                        iVar3 = k70;
                    }
                    uint a_45_t89 = a_45;
                    sub_main_00142C0C(iVar3,a_45_t89);
                } else {
                    if (!((int)uVar1 < 0x2010000)) {
                        if (uVar1 - data_0030F984 == 0x10000 || uVar1 - data_0030F984 == 0x20000) {
                            uVar4 = uVar4 & 0x30000;
                            int* p_data_00616D8447 = &data_00616D84;
                            u32** p_data_0030F98C26 = (u32**)&data_00616D84;
                            iVar3 = (*(code *)(*p_data_0030F98C26))(uVar4,0x101,param_1_c29,uVar8);
                            piVar2 = piVar7 + 3;
                            bVar11 = piVar7[3] == 0;
                            if (!bVar11) {
                                piVar2 = (int *)((int)piVar2 + piVar7[3]);
                                bVar11 = piVar2 == (int *)0x0;
                            }
                            if (!bVar11) {
                                sub_main_0016E04C(piVar2,iVar3,uVar8);
                            }
                            piVar7[6] = iVar3;
                            goto LAB_0030f96c;
                        }
                    } else {
                        if (uVar1 == 0x1010000) {
                            uint * param_1_c29_t43 = param_1_c29;
                              iVar3 = (*(code *)*((u32 *)&data_00616D84))(0x10000,0x101,param_1_c29_t43,uVar8);
                            if ((piVar7[3] != 0) && (iVar5 = (int)piVar7 + piVar7[3] + 0xc, 0 != iVar5)) {
                                sub_main_00183FA0(iVar3,iVar5,uVar8);
                                int a_89 = iVar3;
                                sub_main_00142C0C(a_89,uVar8);
                            }
                            piVar7[6] = iVar3;
                            uVar4 = 0x10000;
LAB_0030f96c:
                            piVar7[7] = uVar4;
                        }
                    }
                }
            }
            uVar6 = uVar6 + 1;
        } while ((int)uVar6 < 6);
    }
    return;
}

