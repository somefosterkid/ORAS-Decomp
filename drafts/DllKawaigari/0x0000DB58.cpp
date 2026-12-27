//@flags: O2
//! DllKawaigari:0x0000DB58 sub_DllKawaigari_0000DB58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" __declspec(noreturn) void sub_DllKawaigari_000001C8(void);
extern "C" undefined4 sub_DllKawaigari_0000DB58(double *param_1,int *param_2,int *param_3)
{
    short * h5;
    double dVar3;
    short *psVar1;
    short sVar2;
    double *pdVar4;
    double *xo_r1;
    short *psVar5;
    int iVar6;
    int * h7 = param_2;
    double dVar8;
    h5 = (short *)h7[1];
    iVar6 = *h7;
    double dVar7;
    double dVar9;
    double dVar10;
    double dVar11;
    double dVar12;
    double h14 = *param_1;
    psVar5 = h5;
    dVar9 = h14;
    dVar11 = param_1[1];
    int h4 = param_3[1];
    pdVar4 = (double *)h4;
    u16 h2 = 2;
    int h0 = *param_3;
    dVar7 = param_1[h2];
    dVar8 = param_1[3];
    if (iVar6 != h0) {
        sub_DllKawaigari_000001C8();
        pdVar4 = xo_r1;
    }
    u16 h9 = (s8)h2;
    u16 h13 = h2;
    if (0 < iVar6) {
        dVar3 = 0.000000000e+00f;
        do {
            psVar1 = psVar5 + 1;
            short h3 = *psVar1;
            sVar2 = *psVar5;
            s32 h11 = (u16)h9;
            short * h1 = psVar5 + h11;
            iVar6 = iVar6 + -1;
            int h12 = (int)((int)sVar2);
            dVar10 = (double)h12;
            psVar5 = h1;
            double h8 = dVar3;
            u16 h10 = (u16)h13;
            dVar12 = (double)(int)((int)h3);
            double h6 = h8;
            dVar10 = dVar10 * h6;
            dVar12 = h8 * dVar12;
            *pdVar4 = (dVar10 * dVar7 - dVar8 * dVar12) + dVar9;
            pdVar4[1] = dVar8 * dVar10 + dVar12 * dVar7 + dVar11;
            pdVar4 = pdVar4 + h10;
        } while (iVar6 != 0);
    }
    return 0;
}

