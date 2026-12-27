//@flags: fpreg
//! DllField:0x00038758 sub_DllField_00038758
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000BF8(int);
extern "C" ulonglong sub_DllField_00001E88(...);
//! DllField:0x00038758 sub_DllField_00038758
extern "C" void sub_DllField_00038758(u8 *param_1)
{
    u8 * h0 = param_1;
    int k45 = 0x1ac;
    u8 cVar1;
    s16 uVar2;
    int *piVar3;
    undefined4 uVar4;
    ulonglong xo_r1_00_64;
    u8* iVar5_p;
    int iVar5;
    int iVar6;
    code *pcVar7;
    int *piVar8;
    int *piVar9;
    bool bVar10;
    if ((*(int *)(param_1 + 0x1d0)) == 0) {
        return;
    }
    if ((*(byte *)(param_1 + 0x215)) != '\0') {
        return;
    }
    iVar5_p = param_1 + 0x100;
    if ((*(char *)(param_1 + 0x1b0)) != '\0') {
        iVar5 = *(int *)(param_1 + 0x1ac);
        switch ((*(byte *)(param_1 + 0x1f8))) {
        case '\x01':
            {
                sub_DllField_00001E88(iVar5,*(undefined4 *)(h0 + 0x8));
                iVar5 = *(int *)(iVar5 + 0xe0);
                if (iVar5 != 0) {
                    sub_DllField_00001E88(iVar5,0);
                }
            }
            break;
        case '\x02':
            {
                (**(code **)(**(int **)(param_1 + 0x200) + 0x54))(*(int **)(param_1 + 0x200));
            }
            break;
        }
        *(undefined4 *)(param_1 + 0x220) = 1;
        return;
    }
    if ((*(char *)(param_1 + 0x1d8)) == '\0') {
        return;
    }
    if (!((*(char *)(param_1 + 0x1f8)) == '\x02')) {
        float held1 = *(float *)(param_1 + 0x1c);
        float held2 = *(float *)(param_1 + 0x20);
        if (!(held1 <= held2 + *(float *)(param_1 + 0x14))) {
        } else {
            uVar2 = *(s16 *)(param_1 + 0x240);
            if (uVar2 <= 0) {
                uVar2 = (s16)*(byte *)(param_1 + 0x148);
            }
            if (uVar2 == 0) {
                cVar1 = *(char *)(param_1 + 0x80);
                bVar10 = ((char) cVar1) == '\0';
                if (bVar10) {
                    cVar1 = (*(char *)(param_1 + 0x50));
                }
                u8 h1 = cVar1;
                if (bVar10 && h1 == '\0') {
                    goto LAB_00038850;
                }
            }
        }
        if ((*(char *)(param_1 + 0x1f8)) == '\x01') {
            u64 xo_w = sub_DllField_00001E88(param_1,*(undefined4 *)(param_1 + 0x8));
            iVar5 = (u32)(xo_w >> 32);
            if ((*(int *)(param_1 + 0xe0)) != 0) {
                xo_r1_00_64 = sub_DllField_00001E88((*(int *)(param_1 + 0xe0)),0);
                iVar5 = (u32)(xo_r1_00_64 >> 32);
            }
        }
        if ((*(char *)(param_1 + 0x250)) != '\0') {
            *(undefined1 *)(param_1 + 0x250) = 0;
        }
        u8 * h5 = param_1 + 0x148;
        if ((*(char *)(h5)) != '\0') {
            *(undefined1 *)(param_1 + 0x250) = 1;
        }
    } else {
        int xo_r1_01;
        int ** h4 = (int **)(param_1 + 0x200);
        (**(code **)(**(int **)(param_1 + 0xC) + 0x54))(*h4);
        u16 xo_r1_01_t89 = xo_r1_01;
        iVar5 = xo_r1_01_t89;
    }
LAB_00038850:
    bVar10 = (*(char *)(param_1 + 0x270)) == '\0';
    cVar1 = '\0';
    if (!bVar10) {
        cVar1 = *(char *)(param_1 + 0x271);
    }
    s32 h2 = (uint)*(byte *)(param_1 + 0x27c);
    if (!((bVar10 || cVar1 == '\0') || (piVar3 = (int *)h2, piVar3 == (int *)0x0))) {
    } else {
        return;
    }
    bVar10 = false;
    piVar8 = *(int **)(param_1 + 0x1fc);
    piVar9 = *(int **)(param_1 + 0x200);
    if (piVar9 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar9 + 0x74))(piVar9);
        piVar3 = (int *)(**(code **)(*piVar9 + 0x70))(piVar9,uVar4);
        iVar5 = 0;
        if (piVar3 != (int *)0x0) {
            bVar10 = true;
        }
    }
    if (!(*(int *)(param_1 + 0x274) <= 0)) {
        iVar6 = *(int *)(param_1 + 0x274) + -1;
        int * h3 = (int *)(param_1 + 0x274);
        *h3 = iVar6;
        if (0 < iVar6) {
            return;
        }
        if (bVar10) {
            pcVar7 = *(code **)(*piVar3 + 0xcc);
            piVar8 = piVar3;
            (*pcVar7)(piVar8,iVar5);
        } else {
            if (piVar8 == (int *)0x0) {
                goto LAB_00038900;
            }
            iVar5 = 0;
            pcVar7 = *(code **)(*piVar8 + 0xcc);
            (*pcVar7)(piVar8,iVar5);
        }
LAB_00038900:
        *(undefined4 *)(param_1 + 0x278) = 2;
        return;
    } else {
        if (*(int *)(param_1 + 0x278) <= 0) {
            return;
        }
        iVar6 = *(int *)(param_1 + 0x278) + -1;
        *(int *)(param_1 + 0x278) = iVar6;
        if (0 < iVar6) {
            return;
        }
        if (bVar10) {
            pcVar7 = *(code **)(*piVar3 + 0xcc);
            piVar8 = piVar3;
            (*pcVar7)(piVar8,iVar5);
        } else {
            if (piVar8 == (int *)0x0) {
                goto LAB_00038958;
            }
            iVar5 = 0;
            pcVar7 = *(code **)(*piVar8 + 0xcc);
            (*pcVar7)(piVar8,iVar5);
        }
LAB_00038958:
        if (((*(char *)(param_1 + 0x27d)) == '\0') && (iVar5 = sub_DllField_00000BF8(3), iVar5 == 0)) {
            iVar5 = sub_DllField_00000BF8(3);
            if (iVar5 == 0) {
                uVar4 = 8;
            } else {
                uVar4 = 4;
            }
            *(undefined4 *)(param_1 + 0x274) = uVar4;
            *(undefined1 *)(param_1 + 0x27d) = 1;
            return;
        }
        iVar5 = sub_DllField_00000BF8(0x3c);
        *(int *)(param_1 + 0x274) = iVar5 + 0x3c;
        {
            undefined1 *at_9 = (undefined1 *)(param_1 + 0x27d);
            *at_9 = 0;
        }
        return;
    }
}

