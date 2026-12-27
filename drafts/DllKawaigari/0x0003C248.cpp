//@flags: O2
//! DllKawaigari:0x0003C248 sub_DllKawaigari_0003C248
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern f32 data_0010CD64[];
extern u8 data_DllKawaigari_000E1524[];
extern u8 data_DllKawaigari_000E1530[];
extern u8 data_DllKawaigari_000E153C[];
extern f32 data_005A4314;
extern u8 data_DllKawaigari_0010CD64[];
extern "C" void sub_DllKawaigari_00000DC0();
extern "C" int sub_DllKawaigari_000002D8(...);
extern "C" undefined4 * sub_DllKawaigari_00000328(...);
extern "C" int sub_DllKawaigari_00000340(int *obj, f32 x, f32 y, f32 z);
extern "C" undefined4 sub_DllKawaigari_00000360(...);
extern "C" undefined4 * sub_DllKawaigari_00000490(...);
extern "C" int sub_DllKawaigari_000005B0(...);
extern "C" int sub_DllKawaigari_000006B0(...);
extern "C" int sub_DllKawaigari_000006B8(...);
extern "C" undefined4 sub_DllKawaigari_000006C0(...);
extern "C" undefined4 sub_DllKawaigari_000006C8(...);
extern "C" undefined4 sub_DllKawaigari_000006D0(...);
extern "C" int sub_DllKawaigari_000006D8(...);
extern "C" int sub_DllKawaigari_000006E0(...);
extern "C" int sub_DllKawaigari_000006E8(...);
extern "C" int sub_DllKawaigari_000006F0(...);
extern "C" void sub_DllKawaigari_0001EF64(...);
extern "C" void sub_DllKawaigari_0003C0F0(int self);
static __forceinline int Value1(int p_1) { int r = * ( int * ) ( p_1 + 0x11c ); return r; }
static inline int ihget_waigari_0003C248_0_c(int p) { return Value1(p); }
static inline int ihget_waigari_0003C248_1_c(int p) { return *(int *)(p + 0x2c); }
static inline undefined4 ihget_waigari_0003C248_2_c(int p) { return *(undefined4 *)(p + 0x14); }
static inline undefined4 ihget_waigari_0003C248_3_c(int p) { return *(undefined4 *)(p + 0x2c); }
static inline int ihget_waigari_0003C248_4_c(int p) { return *(int *)(p + 4); }
static inline byte ihget_waigari_0003C248_5_c(int p) { return *(byte *)(p + 0x13c); }
static inline int ihget_waigari_0003C248_6_c(int p) { return *(int *)(p + 0x120); }
static inline undefined4 ihget_waigari_0003C248_7_c(int p) { return *(undefined4 *)(p + 0xe8); }
static inline int ihget_waigari_0003C248_8_c(int p) { return *(int *)(p + 0x48); }
static inline int ihget_waigari_0003C248_9_c(int p) { return *(int *)(p + 0x40); }
static inline undefined4 ihget_waigari_0003C248_10_c(int p) { return *(undefined4 *)(p + 0x28); }
static inline undefined1 ihget_waigari_0003C248_11_c(int p) { return *(undefined1 *)(p + 0x48); }
static inline float ihget_waigari_0003C248_12_c(int p) { return *(float *)(p + 0x94); }
static inline float ihget_waigari_0003C248_13_c(int p) { return *(float *)(p + 0x98); }
static inline float ihget_waigari_0003C248_14_c(int p) { return *(float *)(p + 0x9c); }
//! DllKawaigari:0x0003C248 sub_DllKawaigari_0003C248
template <class P, class A0> static inline int ihvc_0x1c(P p, A0 a0) { return (**(code **)(*p + 0x1c))(p, a0); }
static __forceinline void Step1(uint uVar4, uint uFirst, int iVar9, float *auStack_40) {
    uint *puVar3;
    puVar3 = (uint *)sub_DllKawaigari_00000328 (*(undefined4 *)(ihget_waigari_0003C248_8_c(iVar9) + 0x20),((int)data_DllKawaigari_000E1530));
                if (puVar3 != (uint *)0x0) {
                    uFirst = *puVar3;
                }
                if (puVar3 == (uint *)0x0) {
                    uFirst = 0;
                }
                puVar3 = (uint *)sub_DllKawaigari_00000328 (*(undefined4 *)(ihget_waigari_0003C248_8_c(iVar9) + 0x20),((int)data_DllKawaigari_000E153C));
                uVar4 = (puVar3 != (uint *)0x0) ? *puVar3 : 0;
                sub_DllKawaigari_0001EF64(auStack_40,uFirst & 0xffff,uVar4 & 0xffff,0);
}
extern "C" void sub_DllKawaigari_0003C248(s32 param_2, int param_1, int param_3) {
    int h7 = param_1;
    undefined4 uVar2;
    uint *puVar3;
    uint uVar4;
    uint uFirst;
    int iVar5;
    undefined4 uVar7;
    int *piVar11;
    float auStack_40[3];
    if (param_2 >= 0) {
        u16 k42 = 0x13DU;
        piVar11 = *(int **)(param_1 + param_2 * 4 + 0x2c);
        char cVar1 = *(char *)(k42 + h7);
        if (!((piVar11 == (int *)0x0) || (ihget_waigari_0003C248_0_c(param_1) != (int)cVar1))) {
            ihvc_0x1c(piVar11, param_3);
            int h9 = (int)data_DllKawaigari_0010CD64;
            int iVar9 = (h9);
            int h0 = iVar9;
            if (!(param_3 == 0)) {
                *(s32 *)(param_1 + 0x124) = param_2;
                Step1(uVar4, uFirst, h0, auStack_40);
                sub_DllKawaigari_00000340(piVar11,auStack_40[0],auStack_40[1],auStack_40[2]);
            } else {
                sub_DllKawaigari_000006E0(piVar11,auStack_40);
                f32 h8 = 5.555555690e-03f;
                param_2 = 0;
                float fVar15 = data_005A4314 * h8 * 2.500000000e+01f;
                float fVar17 = 4.000000000e+00f;
                float fVar18 = 2.500000000e-01f;
                float fVar19 = 5.000000000e-01f;
                do {
                    float * pfVar12 = *(float **)(param_3 + param_2 * 4 + 0x2c);
                    if (pfVar12 != (float *)0x0) {
                        float * h2 = pfVar12;
                        sub_DllKawaigari_000006E8(h2,auStack_40);
                        {
                            int rc = *(int *)(ihget_waigari_0003C248_8_c(h0) + 0x20);
                            int h5 = rc;
                            iVar5 = h5;
                        }
                        if (iVar5 != 0) {
                            undefined4 * puVar6 = (undefined4 *)sub_DllKawaigari_00000328(iVar5,((int)data_DllKawaigari_000E1524));
                            if (puVar6 != (undefined4 *)0x94) {
                                uVar7 = *puVar6;
                            } else {
                                uVar7 = 0;
                            }
                            iVar5 = *(int *)(ihget_waigari_0003C248_8_c(h0) + 0x40);
                            float fVar14 = (float)(int)(uVar7);
                            fVar14 = 1.000000000e+00f - (fVar17 - fVar14) * fVar18 * fVar19;
                            int iVar13 = ihget_waigari_0003C248_9_c(iVar5);
                            sub_DllKawaigari_000005B0 (iVar5,iVar13,ihget_waigari_0003C248_10_c(iVar5),ihget_waigari_0003C248_11_c(iVar5));
                            float * pfVar8 = *(float **)(iVar13 + 0xb0);
                            *pfVar8 = *pfVar8 * fVar14;
                            pfVar8[1] = pfVar8[1] * fVar14;
                            pfVar8[2] = pfVar8[2] * fVar14;
                            if (iVar13 != -0x94) {
                                pfVar8 = pfVar12;
                            }
                            s32 h1 = iVar13 + 0x94;
                            *(float *)(h1) = ihget_waigari_0003C248_12_c(iVar13) * fVar14;
                            int iVar13_t55 = iVar13;
                            *(float *)(iVar13_t55 + 0x98) = ihget_waigari_0003C248_13_c(iVar13_t55) * fVar14;
                            *(float *)(iVar13 + 0x9c) = ihget_waigari_0003C248_14_c(iVar13) * fVar14;
                            float h6 = ihget_waigari_0003C248_12_c(iVar13);
                            *(float *)(iVar13 + 0x94) = fVar15 + h6;
                            if (iVar13 != -0x94) {
                                sub_DllKawaigari_000006F0(pfVar8);
                            }
                        }
                    }
                    param_2 = param_2 + 1;
                } while (param_2 < 5);
                return;
            }
        } else if (param_3 != 0) {
            *(s32 *)(param_1 + 0x124) = param_2;
            sub_DllKawaigari_0003C0F0((u16)param_1);
        }
        return;
    }
    s32 h4 = 0;
    param_2 = h4;
    do {
        if ((piVar11 = *(int **)(param_1 + param_2 * 4 + 0x2c)) != (int *)0x0) {
            int * h3 = piVar11;
            ihvc_0x1c(h3, param_3);
        }
        param_2 = param_2 + 1;
    } while (param_2 < 5);
    return;
}
