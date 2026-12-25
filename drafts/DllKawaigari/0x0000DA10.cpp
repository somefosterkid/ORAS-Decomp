//@flags: fpregO2
//! DllKawaigari:0x0000DA10 sub_DllKawaigari_0000DA10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" __declspec(noreturn) void sub_DllKawaigari_000001C8(void);
extern "C" undefined4 sub_DllKawaigari_0000DA10(double *param_1,int *param_2,int *param_3)
{
    short sVar1;
    short sVar2;
    uint uVar3;
    short *psVar4;
    short *psVar5;
    short *xo_r3;
    short *psVar6;
    int iVar7;
    int xo_r12;
    s16 uVar8;
    s16 uVar9;
    s16 uVar10;
    s16 uVar11;
    double dVar12;
    double dVar14;
    undefined8 uVar15;
    psVar5 = (short *)param_2[1];
    iVar7 = *param_2;
    psVar4 = (short *)param_3[1];
    if (iVar7 != *param_3) {
        sub_DllKawaigari_000001C8();
        psVar4 = (short *)((ulonglong)uVar15 >> 0x20);
        param_1 = (double *)uVar15;
        psVar5 = xo_r3;
        iVar7 = xo_r12;
    }
    dVar12 = 0.5;
    dVar14 = (*param_1 * 128.0 <= 0.0) ? ((double) (-0.5)) : dVar14;
    uVar9 = (int)(dVar14 + *param_1 * 128.0);
    if (!(param_1[1] * 128.0 <= 0.0)) {
        dVar14 = dVar12;
    } else {
        dVar14 = ((double) (-0.5));
    }
    uVar10 = (int)(dVar14 + param_1[1] * 128.0);
    if (!(param_1[2] * 128.0 <= 0.0)) {
        dVar14 = dVar12;
    } else {
        dVar14 = ((double) (-0.5));
    }
    uVar11 = (int)(dVar14 + param_1[2] * 128.0);
    if ((param_1[3] * 128.0 <= 0.0)) {
        dVar12 = ((double) (-0.5));
    } else {
        dVar12 = dVar12;
    }
    uVar8 = (int)(dVar12 + param_1[3] * 128.0);
    uVar3 = iVar7 - 1;
    if (-1 < (int)uVar3) {
        do {
            psVar6 = (short *)((u8 *)(psVar5) + 1);
            sVar1 = *psVar5;
            uVar3 = uVar3 - 1;
            psVar5 = (short *)((u8 *)(psVar5) + 2);
            sVar2 = *psVar6;
            psVar6 = (short *)((u8 *)(psVar4) + 1);
            *psVar4 = (short)uVar9 + (((int)(short)uVar11 * (int)sVar1 - (int)(short)uVar8 * (int)sVar2) + 0x40 >> 7);
            psVar4 = (short *)((u8 *)(psVar4) + 2);
            *psVar6 = uVar10 + ((int)(short)uVar8 * (int)sVar1 + ((int)(short)uVar11 * (int)sVar2) + 0x40 >> 7 );
        } while (uVar3 < 0x80000000);
    }
    return 0;
}

