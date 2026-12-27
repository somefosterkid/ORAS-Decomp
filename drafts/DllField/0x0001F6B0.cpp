//@flags: fpreg
//! DllField:0x0001F6B0 sub_DllField_0001F6B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN15FieldPlainOwnedD1Ev(...);
extern "C" int _ZdlPv(...);
extern "C" int sub_DllField_000001F8(...);
extern "C" int sub_DllField_00000210(...);
extern "C" int * sub_DllField_00000290(...);
extern "C" int sub_DllField_000002B8(...);
extern "C" int sub_DllField_00000330(...);
extern "C" int sub_DllField_000011B0(...);
extern "C" int sub_DllField_000011B8(...);
extern "C" int sub_DllField_000011C0(...);
extern "C" int sub_DllField_000011C8(...);
extern "C" int sub_DllField_000011D0(...);
extern "C" int sub_DllField_000011D8(...);
extern "C" int sub_DllField_000011E0(...);
extern "C" int sub_DllField_000011E8(...);
extern "C" char sub_DllField_000011F0(...);
extern "C" undefined4 sub_DllField_000011F8(...);
extern "C" int sub_DllField_00001200(...);
extern "C" undefined4 sub_DllField_00001208(...);
extern "C" int sub_DllField_00001210(...);
extern "C" int sub_DllField_00001218(...);
extern "C" int * sub_DllField_00001220(...);
extern "C" int sub_DllField_00001228(...);
extern "C" int sub_DllField_00001230(...);
extern "C" int sub_DllField_00001238(...);
extern "C" uint sub_DllField_00001240(...);
extern "C" int sub_DllField_00001248(...);
extern "C" int sub_DllField_00001250(...);
extern "C" void sub_DllField_0001F6B0(u8 *param_1)
{
    unsigned char cVar1;
    unsigned char cVar1_c;
    int iVar2;
    undefined4 uVar3;
    uint uVar4;
    int iVar5;
    int *piVar6;
    int *piVar7;
    undefined4 uVar8;
    int *piVar9;
    int *piVar10;
    int iVar11;
    int *piVar12;
    undefined4 uStack_e028 [2];
    undefined1 twinVec[57336];
    iVar5 = -1;
    iVar11 = (*(int **)(param_1 + 0x1c))[10];
    {
        int rc = sub_DllField_000011C8(**(int **)(param_1 + 0x1c) + 0xef0);
        iVar2 = rc;
    }
    if (iVar2 != 0xffff) {
        sub_DllField_000011D0(uStack_e028,0,1);
        sub_DllField_000011D8(uStack_e028,iVar2);
        {
            int rc = sub_DllField_000011E0(uStack_e028);
            iVar5 = rc;
        }
        sub_DllField_000011E8(uStack_e028);
    }
    {
        int rc = sub_DllField_000011E0(iVar11);
        iVar2 = rc;
    }
    {
        unsigned char rc = sub_DllField_000011F0(iVar11);
        cVar1 = rc;
    }
    cVar1_c = cVar1;
    if (iVar5 != iVar2 && cVar1_c != '\0') {
        iVar5 = *(int *)(param_1 + 0x48);
        uStack_e028[1] = *(undefined4 *)(iVar5 + 4);
        uVar8 = *(undefined4 *)(iVar5 + 0x1c8);
        iVar2 = sub_DllField_000001F8(0x10,uStack_e028[1]);
        if (!(iVar2 == 0)) {
            piVar7 = (int *)sub_DllField_00000290(iVar2,0x80,uStack_e028[1]);
        } else {
            int * h6 = (int *)0x0;
            piVar7 = h6;
        }
        iVar2 = sub_DllField_000001F8(0x10,uStack_e028[1]);
        if (!(iVar2 == 0)) {
            piVar10 = (int *)sub_DllField_00000290(iVar2,0x80,uStack_e028[1]);
        } else {
            piVar10 = (int *)0x0;
        }
        uVar3 = sub_DllField_000011E0(iVar11);
        uStack_e028[0] = sub_DllField_000011F8(iVar11);
        sub_DllField_000002B8(uVar8,uVar3,piVar7);
        sub_DllField_000002B8(uVar8,uStack_e028[0],piVar10);
        sub_DllField_00001200(iVar11,piVar7);
        if (cVar1_c == '\x02') {
            iVar2 = **(int **)(param_1 + 0x1c) + 0x20400;
            int arg1_1 = iVar2;
            {
                undefined4 rc = sub_DllField_00001208(iVar2);
                uVar8 = rc;
            }
            int arg2_1 = arg1_1;
            sub_DllField_00001210(twinVec,arg2_1,uVar8,(twinVec + 4));
            iVar2 = sub_DllField_00001218(twinVec);
            if (iVar2 == 0) {
                iVar2 = sub_DllField_000001F8(0x10,uStack_e028[1]);
                if (!(iVar2 == 0)) {
                    {
                        int * rc = (int *)sub_DllField_00000290(iVar2,0x80,uStack_e028[1]);
                        piVar6 = rc;
                    }
                } else {
                    piVar6 = (int *)0x0;
                }
                iVar2 = sub_DllField_000001F8(0x10,uStack_e028[1]);
                if (!(iVar2 == 0)) {
                    piVar9 = (int *)sub_DllField_00000290(iVar2,0x80,uStack_e028[1]);
                } else {
                    piVar9 = (int *)0x0;
                }
                uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x9c);
                iVar2 = sub_DllField_000001F8(0x28,uStack_e028[1]);
                if (!(iVar2 == 0)) {
                    piVar12 = (int *)sub_DllField_00001220(iVar2,uVar8,uStack_e028[1]);
                } else {
                    piVar12 = (int *)0x0;
                }
                iVar2 = sub_DllField_000001F8(0x28,uStack_e028[1]);
                iVar2 = (!(iVar2 == 0)) ? sub_DllField_00000210(iVar2,1,0x40,uStack_e028[1]) : 0;
                iVar11 = sub_DllField_00001228(twinVec);
                int h1 = iVar2;
                if (!(iVar11 == 0)) {
                    sub_DllField_000002B8(piVar12,1,piVar9);
                } else {
                    sub_DllField_000002B8(piVar12,0,piVar9);
                }
                uStack_e028[0] = 7;
                sub_DllField_00001230(param_1, iVar2, uStack_e028[1], 0);
                sub_DllField_00001238(h1,piVar6,piVar9);
                iVar5 = *(int *)(iVar5 + 0x168);
                uVar4 = sub_DllField_00001240(piVar6);
                if (0x3c < uVar4) {
                    sub_DllField_00000330(0, 0, 0);
                }
                int * piVar9_c = piVar9;
                int * h7 = piVar6;
                uVar4 = sub_DllField_00001240(h7);
                if (0x3c < uVar4) {
                    sub_DllField_00000330(0, 0, 0);
                }
                sub_DllField_00001248(*(undefined4 *)(iVar5 + 0x1c),h7);
                int h2 = iVar5;
                s32 h3 = h2 + 0x18;
                undefined1 * h0 = (undefined1 *)(h2 + 0x20);
                *h0 = 0;
                *(undefined1 *)(h2 + 0x21) = 1;
                iVar11 = sub_DllField_000011B0(*(undefined4 *)(h3));
                if (iVar11 != 0) {
                    s32 h5 = 1;
                    sub_DllField_000011B8(*(undefined4 *)(h2 + 0x18),h5, 1);
                    sub_DllField_000011C0(*(undefined4 *)(h2 + 0x18),1, 1);
                }
                *(undefined1 *)(h2 + 0x20) = 1;
                if (iVar2 != 0) {
                    _ZN15FieldPlainOwnedD1Ev(iVar2);
                    _ZdlPv();
                }
                if (piVar12 != (int *)0x0) {
                    (**(code **)(*piVar12 + 4))(piVar12);
                }
                if (piVar9_c != (int *)0x0) {
                    (**(code **)(*piVar9_c + 4))(piVar9_c);
                }
                if (h7 != (int *)0x0) {
                    (**(code **)(*h7 + 4))(h7);
                }
            }
            sub_DllField_00001250(twinVec);
        } else if (cVar1_c == '\x01') {
            iVar2 = *(int *)(iVar5 + 0x168);
            uVar4 = sub_DllField_00001240(piVar7);
            if (0x3c < uVar4) {
                sub_DllField_00000330(0, 0, 0);
            }
            undefined4 h4 = *(undefined4 *)(iVar2 + 0x1c);
            sub_DllField_00001248(h4,piVar7);
            *(undefined1 *)(iVar2 + 0x21) = 1;
            *(undefined1 *)(iVar2 + 0x20) = 0;
            iVar5 = sub_DllField_000011B0((*(undefined4 *)(iVar2 + 0x18)));
            if (iVar5 != 0) {
                sub_DllField_000011B8((*(undefined4 *)(iVar2 + 0x18)),1, 1);
                sub_DllField_000011C0((*(undefined4 *)(iVar2 + 0x18)),1, 1);
            }
        }
        if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 4))(piVar7);
        }
        if (piVar10 != (int *)0x0) {
            /* WARNING: Could not recover jumptable at 0x0001fac0. Too many branches */
            /* WARNING: Treating indirect jump as call */
            (**(code **)(*piVar10 + 4))(piVar10);
            return;
        }
    }
    return;
}

