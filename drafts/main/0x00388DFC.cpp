//@flags: O2
//! 0x00388DFC sub_main_00388DFC
#include "types.h"
#include "Vec3.h"
#include "Unk_Rec72_002EDCD8.h"
extern "C" int sub_main_004C6C78(const void *);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005A4910[];
extern u8 data_005A55FC[];
extern int data_006172DC[];
extern u8 data_006173F0[];
extern int data_0062B128[];
extern "C" int sub_main_0012BB30(...);
extern "C" int * sub_main_002EDCD8(...);
extern "C" undefined1 sub_main_0038827C(...);
extern "C" void sub_main_0039E260(...);
//! 0x00388DFC sub_main_00388DFC
static __forceinline void Step1(int *param_1, undefined1 uVar1) {
    *(undefined1 *)((int)param_1 + 0x95) = uVar1;
}
extern "C" void sub_main_00388DFC(int *param_1,int param_2,undefined4 param_3,u8 *param_4,int param_5, uint *param_6) {
    int * param_1_self = param_1;
    u8*param_4_c;
    undefined1 uVar1;
    uint uVar2;
    int *piVar3;
    int *piVar4;
    uint uVar5;
    undefined4 uVar6;
    s32 iVar7;
    int *piVar8;
    uint uVar9;
    int *piVar10;
    undefined1 uStack_8c;
    undefined4 uStack_88;
    uint uStack_84;
    u8 iStack_80;
    int *piStack_7c;
    int *piStack_78;
    uint uStack_74;
    undefined4 uStack_70;
    undefined1 uStack_6c;
    int *piStack_68;
    uint uStack_64;
    uint uStack_60;
    uint uStack_5c;
    uint uStack_48;
    int iStack_3c;
    int *piStack_34;
    u8 *iStack_28;
    s32 val;
    int a_74;
    uint a_50;
    uint uStack_60_in;
    param_4_c = param_4;
    Unk_Rec72_002EDCD8 rec_90;
    undefined1 auStack_40 [4];
    iVar7 = ((int)0x0);
    param_1_self[10] = 1;
    *(Vec3 *)(param_1_self + 0x1d) = Vec3Init(0.0f, 0.0f, 0.0f);
    uVar2 = 0;
    piVar8 = (int *)0x0;
    uStack_48 = 4;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    rec_90.m_3C = 0;
    rec_90.m_40 = 0;
    rec_90.m_44 = 1;
    piVar10 = (int *)0x0;
    uVar9 = 0;
    if (param_6 != (uint *)0x0) {
        uStack_48 = param_6[3];
        piVar8 = (int *)param_6[1];
        piVar10 = (int *)param_6[2];
        uVar2 = *param_6;
        uVar9 = param_6[7];
        uStack_64 = param_6[4];
        uStack_60 = param_6[5];
        uStack_5c = param_6[6];
        rec_90.m_3C = param_6[8];
        rec_90.m_40 = param_6[9];
        rec_90.m_44 = param_6[10];
    }
    if (param_4_c != 0) {
        piVar3 = (int *)(**(int **)(param_4_c + 0x20) + 0x20);
        iVar7 = *piVar3;
        iVar7 = (iVar7 == 0) ? 0 : (int)piVar3 + iVar7;
        iStack_3c = 0;
        if (iVar7 != 0) {
            piVar3 = (int *)(iVar7 + param_5 * 0x10 + 0x28);
            iStack_3c = *piVar3;
            if (iStack_3c == 0) {
                iStack_3c = 0;
            } else {
                iStack_3c = (int)piVar3 + iStack_3c;
            }
        }
        piStack_34 = param_1_self;
        iStack_28 = param_4_c;
        uVar1 = sub_main_0038827C(0,auStack_40);
        *(undefined1 *)(param_1_self + 0x25) = uVar1;
        if (piVar8 == (int *)0x0 || (uVar2) != 0 || (*(byte *)((int)piVar8 + 0x95) != '\x01' && *(byte *)((int)piVar8 + 0x95) != '\x02')) {
            uVar1 = 0;
            piVar3 = (int *)0x0;
        } else {
            piVar3 = (int *)(**(code **)(*piVar8 + 0x24))(piVar8);
            piStack_68 = data_006172DC;
            if (piVar3 != (int *)0x0) {
                piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3);
                while (piVar4 != piStack_68) {
                    piVar4 = (int *)*piVar4;
                    if (piVar4 == (int *)0x0) {
                        piVar3 = (int *)0x0;
                        break;
                    }
                }
            } else {
                piVar3 = (int *)0x0;
            }
            if (*(byte *)((int)piVar8 + 0x95) != '\x01') {
                *(undefined1 *)((int)piVar8 + 0x95) = 2;
            }
            uVar1 = 3;
        }
        Step1(param_1, uVar1);
        if (piVar10 == (int *)0x0 || (*(byte *)((int)piVar10 + 0x96) != '\x01' && *(byte *)((int)piVar10 + 0x96) != '\x02')) {
            uVar1 = 0;
            piStack_78 = (int *)0x0;
        } else {
            piStack_78 = (int *)(**(code **)(*piVar10 + 0x24))(piVar10);
            piStack_68 = data_006172DC;
            if (piStack_78 != (int *)0x0) {
                piVar8 = (int *)(**(code **)(*piStack_78 + 8))(piStack_78);
                while (piVar8 != piStack_68) {
                    piVar8 = (int *)*piVar8;
                    if (piVar8 == (int *)0x0) {
                        piStack_78 = (int *)0x0;
                        break;
                    }
                }
            } else {
                piStack_78 = (int *)0x0;
            }
            if (*(byte *)((int)piVar10 + 0x96) != '\x01') {
                *(undefined1 *)((int)piVar10 + 0x96) = 2;
            }
            uVar1 = 3;
        }
        *(undefined1 *)((int)param_1_self + 0x96) = uVar1;
        uStack_8c = 1;
        uStack_70 = 0;
        uStack_88 = 0;
        uStack_84 = uStack_48;
        uVar5 = uVar2 & 0xff;
        if (uVar5 < 5) {
            iStack_80 = ((int)data_005A4910);
        } else {
            iStack_80 = 0;
        }
        rec_90.m_0[0] = iStack_3c;
        if (uVar5 < 5) {
            iStack_80 = sub_main_004C6C78((u8 *)(iStack_80 + uVar5 * 4));
        }
        uStack_6c = uVar9 != 0;
        piStack_7c = piVar3;
        uStack_74 = uVar9;
        piVar10 = (int *)sub_main_002EDCD8(sub_main_004C6C78(&rec_90),param_2,param_3);
        piVar8 = data_0062B128;
        iVar7 = ((int)data_006173F0);
        if (piVar10 == (int *)0x0) {
            do {
                do {
                } while (*(code **)(iVar7 + 0x6c) == (code *)0x0);
                (**(code **)(iVar7 + 0x6c))(((int)data_005A55FC));
            } while (true);
        }
        piVar3 = (int *)(**(code **)(*piVar10 + 8))(piVar10);
        do {
            if (piVar3 == piVar8) {
                goto LAB_00388e5c;
            }
            piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
        piVar10 = (int *)0x0;
LAB_00388e5c:
        param_1_self[8] = (int)piVar10;
        param_1_self[2] = *(int *)(param_4_c + 4);
        param_1_self[3] = param_5;
        *(byte *)((int)param_1_self + 0x97) = (char)uVar2;
        (**(code **)(*param_1_self + 0x98))(param_1_self,0);
        param_1_self[0x21] = uVar9;
        param_1_self[0x22] = rec_90.m_3C;
        param_1_self[0x23] = rec_90.m_40;
        param_1_self[0x26] = rec_90.m_44;
        if (rec_90.m_44 != 0) {
            iVar7 = rec_90.m_44 << 2;
            piVar8 = *(int **)(param_2 + 4);
            uVar6 = (**(code **)(*piVar8 + 0x1c))(piVar8);
            iVar7 = sub_main_0012BB30(piVar8,iVar7,uVar6,1);
            param_1_self[0x27] = iVar7;
            iVar7 = param_1_self[0x26];
            piVar8 = *(int **)(param_2 + 4);
            uVar6 = (**(code **)(*piVar8 + 0x1c))(piVar8);
            val = 1;
            iVar7 = sub_main_0012BB30(piVar8,iVar7 << 2,uVar6,val);
            param_1_self[0x28] = iVar7;
            if (param_1_self[0x26] != 0) {
                uVar2 = param_1_self[0x26] & 1;
                if (uVar2 == 1) {
                    *(undefined4 *)param_1_self[0x27] = 0;
                    *(undefined4 *)param_1_self[0x28] = 0;
                }
                if (uVar2 < (uint)param_1_self[0x26]) {
                    do {
                        *(undefined4 *)(param_1_self[0x27] + uVar2 * 4) = 0;
                        iVar7 = uVar2 * 4 + 4;
                        *(undefined4 *)(param_1_self[0x28] + uVar2 * 4) = 0;
                        uVar2 = uVar2 + 2;
                        *(undefined4 *)(param_1_self[0x27] + iVar7) = 0;
                        *(undefined4 *)(param_1_self[0x28] + iVar7) = 0;
                    } while (uVar2 < (uint)param_1_self[0x26]);
                }
            }
        }
        piVar10 = (int *)(**(code **)(*param_1_self + 0x24))(param_1_self);
        piVar8 = data_006172DC;
        if (piVar10 != (int *)0x0) {
            piVar3 = (int *)(**(code **)(*piVar10 + 8))(piVar10);
            do {
                if (piVar3 == piVar8) {
                    goto LAB_00388ffc;
                }
                piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
        }
        piVar10 = (int *)0x0;
LAB_00388ffc:
        a_74 = param_2;
        a_50 = uStack_64;
        uStack_60_in = uStack_60;
        undefined4 param_3_in1 = param_3;
        sub_main_0039E260(param_1_self + 0x29,param_1_self + 0x2a,a_74,param_3_in1,piVar10,a_50,uStack_60_in, uStack_5c);
    }
    return;
}

