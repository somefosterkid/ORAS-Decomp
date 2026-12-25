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
    short *psVar1;
    short sVar2;
    double dVar3;
    double *pdVar4;
    double *xo_r1;
    short *psVar5;
    int iVar6;
    iVar6 = *param_2;
    double dVar7;
    double dVar8;
    double dVar9;
    double dVar10;
    double dVar11;
    double dVar12;
    psVar5 = (short *)param_2[1];
    dVar9 = *param_1;
    dVar11 = param_1[1];
    pdVar4 = (double *)param_3[1];
    dVar7 = param_1[2];
    dVar8 = param_1[3];
    if (iVar6 != *param_3) {
        sub_DllKawaigari_000001C8();
        pdVar4 = xo_r1;
    }
    if (0 < iVar6) {
        dVar3 = 0.000000000e+00f;
        do {
            psVar1 = psVar5 + 1;
            sVar2 = *psVar5;
            dVar10 = (double)(int)((int)sVar2);
            iVar6 = iVar6 + -1;
            dVar12 = (double)(int)((int)*psVar1);
            psVar5 = psVar5 + 2;
            dVar10 = dVar10 * dVar3;
            dVar12 = dVar12 * dVar3;
            *pdVar4 = (dVar7 * dVar10 - dVar8 * dVar12) + dVar9;
            pdVar4[1] = dVar8 * dVar10 + dVar7 * dVar12 + dVar11;
            pdVar4 = pdVar4 + 2;
        } while (iVar6 != 0);
    }
    return 0;
}

