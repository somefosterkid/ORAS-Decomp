//@flags: fpreg
//! DllPssCharaMenu:0x00001450 sub_DllPssCharaMenu_00001450
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllPssCharaMenu_00000190(...);
extern "C" int sub_DllPssCharaMenu_000001A0(...);
extern "C" int sub_DllPssCharaMenu_00000248(...);
extern "C" undefined4 sub_DllPssCharaMenu_00000250(...);
extern "C" int sub_DllPssCharaMenu_000002E8(...);
extern "C" int sub_DllPssCharaMenu_000002F0(...);
extern "C" int sub_DllPssCharaMenu_000002F8(...);
extern "C" int sub_DllPssCharaMenu_00000300(...);
extern "C" int sub_DllPssCharaMenu_00000308(...);
extern "C" int sub_DllPssCharaMenu_00000310(...);
extern "C" undefined4 sub_DllPssCharaMenu_00000318(...);
extern "C" int sub_DllPssCharaMenu_00000320(...);
extern "C" int sub_DllPssCharaMenu_00000328(...);
extern "C" int sub_DllPssCharaMenu_00000330(...);
extern "C" undefined8 sub_DllPssCharaMenu_00000338(...);
extern "C" s8 sub_DllPssCharaMenu_00000340(...);
extern "C" int sub_DllPssCharaMenu_00000348(...);
extern "C" void sub_DllPssCharaMenu_00002A74(int param_1,undefined4 param_2,undefined4 param_3);
extern int data_000017EC;
//! DllPssCharaMenu:0x00001450 sub_DllPssCharaMenu_00001450
extern "C" void sub_DllPssCharaMenu_00001450(int param_1, int param_2, undefined4 param_3) {
    ulonglong uVar1;
    short sVar2;
    short sVar2_c;
    undefined4 uVar3;
    int param_1_c87;
    uint uVar4;
    int iVar5;
    int iVar6;
    int *piVar7;
    int iVar11;
    uint uVar8;
    short *psVar9;
    bool uStack_5c;
    undefined8 uVar13;
    int iVar10;
    undefined8 uVar12;
    undefined4 auStack_68[3];
    undefined4 auStack_58[11];
    int iMode;
    int iFlag;
    uVar3 = sub_DllPssCharaMenu_00000250(param_3);
    iMode = sub_DllPssCharaMenu_00000248(param_3);
    param_1_c87 = param_1;
    sub_DllPssCharaMenu_000002E8(auStack_68,uVar3,*(undefined4 *)(param_2 + 4));
    switch (iMode) {
    case 0:
        iFlag = 0;
        break;
    case 1:
        iFlag = 1;
        break;
    default:
        iFlag = 0;
        break;
    }
    sub_DllPssCharaMenu_000002F0(*(undefined4 *)(param_1_c87 + 0x5c),0,auStack_68,iFlag,0);
    sub_DllPssCharaMenu_000002F8(auStack_68);
    sub_DllPssCharaMenu_00000300(param_1_c87,0,0x56,9);
    sub_DllPssCharaMenu_00002A74(param_1_c87,param_2,*(undefined4 *)(param_1_c87 + 0x88));
    if (*(int *)(param_1_c87 + 0x7c) != 0) {
        *(undefined4 *)(param_1_c87 + 0xa8) = 0;
        *(int *)(param_1_c87 + 0xa4) = (int)(*(float *)(param_1_c87 + 0x9c) - *(float *)(param_1_c87 + 0x94));
    }
    sub_DllPssCharaMenu_00000300(param_1_c87,0,4,0x11B);
    sub_DllPssCharaMenu_00000300(param_1_c87,0,6,0x11c);
    sub_DllPssCharaMenu_00000300(param_1_c87,0,8,0x127);
    sub_DllPssCharaMenu_00000300(param_1_c87,0,0x31,0x128);
    sub_DllPssCharaMenu_00000300(param_1_c87,0,0x42,0x122);
    uVar4 = sub_DllPssCharaMenu_00000190(param_3);
    sub_DllPssCharaMenu_00000308(*(undefined4 *)(param_1_c87 + 0x5c),0,0x58,uVar4 ^ 1);
    sub_DllPssCharaMenu_00000308(*(undefined4 *)(param_1_c87 + 0x5c),0,0x65,uVar4);
    if (!(uVar4 == 0)) {
        sub_DllPssCharaMenu_00000300(param_1_c87,0,0x5a,0x12A);
    } else {
        sub_DllPssCharaMenu_00000300(param_1_c87,0,0x5a,0x129);
    }
    iVar5 = sub_DllPssCharaMenu_00000310(*(undefined4 *)(param_1_c87 + 0x8c));
    undefined4 h1 = param_3;
    if (iVar5 != 0) {
        uVar3 = sub_DllPssCharaMenu_00000318(param_1_c87, param_2, h1);
        { int rc = sub_DllPssCharaMenu_00000320(0x640,*(undefined4 *)(*(int *)(param_1_c87 + 0x78) + 4)); iVar5 = rc; }
        uStack_5c = 0;
        { int rc = sub_DllPssCharaMenu_00000328(uVar3,iVar5,&uStack_5c,0,100); iVar6 = rc; }
        uint h0 = (uint)iVar6;
        if ((h0 & 0x80000000u) == 0) {
            uVar4 = 0;
            iVar6 = 0;
            iVar10 = 0;
            iVar11 = 0;
            uVar8 = 0;
            do {
                sub_DllPssCharaMenu_000001A0(auStack_58,*(undefined4 *)(param_1_c87 + 0x8c));
                if (*(int *)(iVar5 + uVar8 * 0x10) == auStack_58[0]) {
                    piVar7 = (int *)(iVar5 + uVar8 * 0x10);
                    iVar11 = *piVar7;
                    iVar6 = piVar7[2];
                    iVar10 = piVar7[3];
                    uVar4 = uVar8;
                    break;
                }
                uVar8 = uVar8 + 1;
            } while (uVar8 < 100);
            if ((iVar6 != 0 || iVar10 != 0) && iVar11 != 0) {
                uVar12 = sub_DllPssCharaMenu_00000338(*(undefined4 *)(iVar5 + uVar4 * 0x10));
                auStack_58[0] = 0;
                auStack_58[1] = 0;
                auStack_58[2] = 0;
                auStack_58[3] = 0;
                auStack_58[4] = 0;
                uVar13 = ((ulonglong)(0x17) << 32 | (ulonglong)(u32)(data_000017EC));
                psVar9 = (short *)auStack_58;
                iVar6 = 0;
                iVar10 = 0xe;
                auStack_58[5] = 0;
                auStack_58[6] = 0;
                auStack_58[7] = 0;
                iVar6 = 0;
                auStack_58[8] = 0;
                auStack_58[9] = 0;
                do {
                    uVar1 = (ulonglong)uVar12 >> 0x20;
                    uVar3 = (undefined4)uVar12;
                    uVar12 = uVar13;
                    sVar2 = sub_DllPssCharaMenu_00000340(uVar3,(int)uVar1);
                    sVar2_c = sVar2;
                    *psVar9 = (u32)sVar2_c + 0x30;
                    { undefined8 rc = sub_DllPssCharaMenu_00000340((int)uVar13, (int)((ulonglong)uVar13 >> 0x20), 10, psVar9); uVar13 = rc; }
                    while (true) {
                        iVar10 = iVar10 + -1;
                        psVar9 = psVar9 + 1;
                        iVar6 = iVar6 + 1;
                        if (0 == iVar10) {
                            sub_DllPssCharaMenu_00000308(*(undefined4 *)(param_1_c87 + 0x5c),0,0x77,1);
                            sub_DllPssCharaMenu_00000300(param_1_c87,0,0x73,0x168);
                            sub_DllPssCharaMenu_00000348(param_1_c87,0,0x75,auStack_58);
                            goto LAB_000017c4;
                        }
                        if (iVar6 != 4 && iVar6 != 9) {
                            break;
                        }
                        *psVar9 = 0x2d;
                    }
                } while (true);
            }
LAB_000017c4:
            if (iVar5 == 0) {
                return;
            }
        } else {
            if (iVar5 == 0) {
                return;
            }
        }
        sub_DllPssCharaMenu_00000330();
    }
    return;
}
