//@flags: fpregO2
//! DllKawaigari:0x0000DA10 sub_DllKawaigari_0000DA10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" __declspec(noreturn) void sub_DllKawaigari_000001C8(void);
static inline undefined4 Part_ub_DllKawaigari_0000DA10(double *param_1, short *psVar4, short *psVar5, int iVar7, double dVar12, double dVar14, f32 h26) {
    short sVar1;
    short sVar2;
    uint uVar3;
    short *psVar6;
    s16 uVar8;
    s16 uVar10;
    s16 uVar11;
    s16 uVar9;
    uVar9 = (int)(dVar14 + *param_1 * h26);
    double held1 = param_1[1];
    dVar14 = (!(held1 * h26 <= 0.0)) ? dVar12 : ((double) (-0.5));
    uVar10 = (int)(dVar14 + param_1[1] * h26);
    double h6 = param_1[2];
    if (!(param_1[2] * h26 <= 0.0)) {
        dVar14 = dVar12;
    } else {
        dVar14 = ((double) (-0.5));
    }
    uVar11 = (int)(dVar14 + h6 * h26);
    if (!((param_1[3] * h26 <= 0.0))) {
        dVar12 = dVar12;
    } else {
        dVar12 = ((double) (-0.5));
    }
    uVar8 = (int)(dVar12 + param_1[3] * h26);
    uVar3 = iVar7 - 1;
    if (-1 < (int)uVar3) {
        do {
            psVar6 = (short *)((u8 *)(psVar5) + 1);
            u8 * h11 = (u8 *)(psVar5);
            s16 h5 = uVar8;
            short h2 = (short)h5;
            sVar1 = *psVar5;
            u8 * h16 = h11 + 2;
            u8 * h8 = (u8 *)(psVar4);
            uVar3 = uVar3 - 1;
            int h10 = (int)h2;
            psVar5 = (short *)(h16);
            sVar2 = *psVar6;
            psVar6 = (short *)(h8 + 1);
            int h20 = (int)sVar1;
            short h3 = sVar1;
            int h12 = h10;
            s32 h19 = h12 * h20;
            short h7 = (short)uVar11;
            short h14 = h3;
            short h13 = h14;
            u32 h27 = (int)h7;
            u32 h17 = h27 * (int)h13;
            s32 h15 = h17 - h10 * (int)sVar2;
            short h25 = h7;
            s32 h24 = h19 + ((int)h25 * (int)sVar2);
            s32 h22 = (h15) + 0x40 >> 7;
            s32 h18 = h24 + 0x40 >> 7;
            s32 h23 = h22;
            *psVar4 = (short)uVar9 + (h23);
            psVar4 = (short *)(h8 + 2);
            *psVar6 = uVar10 + (h18 );
        } while (uVar3 <= 0x7fffffff);
    }
    return 0;
}
extern "C" undefined4 sub_DllKawaigari_0000DA10(double *param_1,int *param_2,int *param_3)
{
    short *psVar4;
    short *psVar5;
    short *xo_r3;
    int iVar7;
    int xo_r12;
    double dVar12;
    double dVar14;
    undefined8 uVar15;
    short * h4 = (short *)param_2[1];
    psVar5 = h4;
    int * h9 = param_3;
    u16 h1 = *h9;
    iVar7 = *param_2;
    u8 h21 = (u8)h1;
    f32 h26 = 128.0;
    int h28 = h9[1];
    psVar4 = (short *)h28;
    if (iVar7 != h21) {
        sub_DllKawaigari_000001C8();
        psVar4 = (short *)((ulonglong)uVar15 >> 0x20);
        param_1 = (double *)uVar15;
        psVar5 = xo_r3;
        iVar7 = xo_r12;
    }
    dVar12 = 0.5;
    double h0 = *param_1;
    dVar14 = !((h0 * 128.0 <= 0.0)) ? dVar14 : ((double) (-0.5));
    return Part_ub_DllKawaigari_0000DA10(param_1, psVar4, psVar5, iVar7, dVar12, dVar14, h26);
}

