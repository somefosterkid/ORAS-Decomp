//! DllKawaigari:0x0000CD08 sub_DllKawaigari_0000CD08
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int ABS(int x) { return x < 0 ? -x : x; }
static inline u32 ABS(u32 x) { return (s32)x < 0 ? 0u - x : x; }
static inline float ABS(float x) { return fabsf(x); }
static inline double ABS(double x) { return fabs(x); }
extern "C" __declspec(noreturn) void sub_DllKawaigari_000001C8(void);
static __forceinline bool Ask1(int iVar4) {
    if (*(int *)(iVar4 + 0x2d4) == 0x60208) {
        return true;
    }
    return false;
}

static __forceinline double Step1(s8 iVar3, u8 iVar4) {
    double dVar5;
    dVar5 = *(double *)((iVar3 + 0x420) + 0x8);
    {
        double *at_3 = (double *)(iVar4 + 0x170);
        *at_3 = dVar5;
    }
    return dVar5;
}
static __forceinline double Step2(double in_d1, double in_d4, const double &in_d5, double in_d7, double in_d11) {
    double in_d10;
    in_d10 = in_d5 - in_d11;
    if (1e-10 <= in_d1) {
        in_d10 = in_d10 / (in_d4 - in_d7);
    }
    return in_d10;
}
static __forceinline double Step3(double in_d1, double in_d2, double in_d3, double in_d9, double in_d13) {
    double in_d8;
    in_d8 = in_d13 - in_d2;
    if (1e-10 <= in_d1) {
        in_d8 = in_d8 / (in_d9 - in_d3);
    }
    return in_d8;
}
static __forceinline double Step4(s8 iVar3, int iVar4, double in_d3, double &dVar14, double in_d9) {
    double dVar11;
    dVar14 = (in_d3 + in_d9) * 0.5;
    dVar11 = *(double *)((iVar3 + 0x420) + 0x0);
    {
        double *at_2 = (double *)(iVar4 + 0x168);
        *at_2 = dVar11;
    }
    return dVar11;
}
extern "C" undefined4 sub_DllKawaigari_0000CD08(int *param_1, s32 arg0, s32 arg1, int param_2)
{
    double dStack_60;
    double *pdVar2;
    int iVar3;
    int iVar4;
    double in_d0;
    double dVar5;
    double dVar6;
    double in_d1;
    double dVar7;
    double dVar8;
    double in_d2;
    double dVar9;
    double dVar10;
    double in_d3;
    double dVar11;
    double dVar12;
    double in_d4;
    double dVar13;
    double dVar14;
    double in_d5;
    double dVar15;
    double in_d6;
    double in_d7;
    double in_d8;
    double in_d9;
    double in_d10;
    double in_d11;
    double dVar16;
    double in_d13;
    undefined8 uVar17;
    double dVar1;
    double dStack_58;
    iVar4 = param_1[2];
    if (*(int *)(iVar4 + 0x254) == 0x60100) {
        iVar3 = param_1[1];
        int iVar3_in = iVar3;
        in_d3 = *(double *)(iVar3_in + 0x250);
        int h0 = iVar3_in;
        in_d2 = *(double *)(h0 + 600);
        if (Ask1(iVar4)) {
            in_d6 = 1e-10;
            in_d9 = *(double *)(iVar3_in + 0x2d0);
            in_d13 = *(double *)(iVar3_in + 0x2d8);
            in_d1 = ABS(in_d9 - in_d3);
            in_d8 = Step3(in_d1, in_d2, in_d3, in_d9, in_d13);
            dStack_60 = in_d2 - in_d8 * in_d3;
            in_d0 = dStack_60;
            if (*(int *)(iVar4 + 0x264) == ((int)0x60101)) {
                s32 h1 = 0x60207;
                in_d7 = *(double *)(iVar3_in + 0x260);
                in_d11 = *(double *)(iVar3_in + 0x268);
                int h3 = param_2;
                if (*(int *)(iVar4 + 0x2c4) == ((int)h1)) {
                    s32 h4 = iVar3_in + 0x2c0;
                    in_d4 = *(double *)(h4);
                    in_d5 = *(double *)(iVar3_in + 0x2c8);
                    in_d1 = ABS(in_d4 - in_d7);
                    in_d10 = Step2(in_d1, in_d4, in_d5, in_d7, in_d11);
                    dStack_58 = in_d11 - in_d10 * in_d7;
                    in_d0 = dStack_58;
                    if (*(int *)(iVar4 + 0x294) == 0x60004) {
                        iVar4 = arg0 + 0x36c00;
                        in_d1 = *(double *)(iVar3_in + 0x290);
                        *(double *)(h3 + 0x36d58) = in_d1;
                        in_d0 = *(double *)(iVar3_in + 0x298);
                        *(double *)(h3 + 0x36d60) = in_d0;
                        int held1 = *(int *)(param_1[2] + 0x424);
                        if (held1 == 0x9000a) {
                            if (*(int *)(param_1[2] + 0x434) == 0x70003) {
                                goto LAB_0000ce30;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_DllKawaigari_000001C8();
    iVar4 = (int)((ulonglong)uVar17 >> 0x20);
    param_1 = (int *)uVar17;
LAB_0000ce30:
    dVar1 = 5.0;
    dVar9 = 0.5;
    dVar10 = 0.0 + in_d0 * in_d0;
    dVar16 = 0.0 + in_d0;
    iVar3 = param_1[1];
    dVar13 = 0.0 + in_d1 * in_d0;
    in_d1 = 0.0 + in_d1;
    dVar15 = (in_d7 + in_d4) * 0.5;
    {
        dVar11 = Step4(iVar3, iVar4, in_d3, dVar14, in_d9);
        dVar7 = (in_d2 + in_d13) * dVar9;
        dVar9 = (in_d11 + in_d5) * dVar9;
        dVar5 = Step1(iVar3, iVar4);
        dVar12 = *(double *)((iVar3 + 0x420) + 0x10);
        *(double *)(iVar4 + 0x178) = dVar12;
        dVar6 = *(double *)((iVar3 + 0x420) + 0x18);
    }
    s32 h5 = iVar4 + 0x198;
    *(double *)(iVar4 + 0x180) = dVar6;
    *(double *)(iVar4 + 0x188) = dVar14;
    *(double *)(iVar4 + 400) = dVar7;
    *(double *)(h5) = dVar15;
    *(double *)(iVar4 + 0x1a0) = dVar9;
    dVar8 = in_d1 + dVar11 + dVar12 + dVar14 + dVar15;
    dVar12 = dVar13 + dVar5 * dVar11 + dVar6 * dVar12 + dVar14 * dVar7 + dVar9 * dVar15;
    dVar11 = dVar10 + dVar5 * dVar5 + dVar6 * dVar6 + dVar7 * dVar7 + dVar9 * dVar9;
    dVar9 = dVar16 + dVar5 + dVar6 + dVar7 + dVar9;
    in_d5 = dVar12;
    dVar10 = in_d5 * dVar1 - dVar9 * dVar8;
    dVar5 = dVar11 * dVar8 - dVar9 * in_d5;
    if (in_d6 <= ABS(dVar10)) {
        dVar5 = -dVar5 / dVar10;
        double h2 = dVar11;
        dVar10 = (h2 * dVar1 - dVar9 * dVar9) / dVar10;
    }
    pdVar2 = (double *)(param_1[1] + *param_1 * 0x10);
    dVar9 = (dStack_60 - dVar5) / (dVar10 - in_d8);
    *pdVar2++ = dVar9;
    *pdVar2++ = dVar5 + dVar10 * dVar9;
    dVar9 = (dStack_58 - dVar5) / (dVar10 - in_d10);
    *pdVar2++ = dVar9;
    *pdVar2 = dVar5 + dVar10 * dVar9;
    *param_1 = *param_1 + 2;
    return 0;
}

