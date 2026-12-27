//@flags: fpregO2
//! 0x0030BAE4 sub_main_0030BAE4
#include "types.h"
#include "code_CurveAnim.h"
#include "main/Unk_sub_main_0030BAE4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
//! 0x0030BAE4 sub_main_0030BAE4
static inline char ihget_ub_main_0030BAE4_0_c(u8* p) { return *(char *)(p + 0xdb); }
static inline char ihget_ub_main_0030BAE4_1_c(u8* p) { return *(char *)(p + 0xd0); }
static inline uint ihget_ub_main_0030BAE4_2_c(u8 * p) { return *(uint *)(p + 0x14); }
static inline char ihget_ub_main_0030BAE4_3_c(u8* p) { return *(char *)(p + 0xdc); }
static inline int ihget_ub_main_0030BAE4_4_c(u8 * p) { return *(int *)(p + 8); }
static inline char ihget_ub_main_0030BAE4_5_c(u8 * p) { return *(char *)(p + 0xd0); }
static inline uint ihget_ub_main_0030BAE4_6_c(u8 * p) { return *(uint *)(p + 0x10); }
static inline undefined4 ihget_ub_main_0030BAE4_7_c(u8 * p) { return *(undefined4 *)(p + 0x18); }
static inline undefined4 ihget_ub_main_0030BAE4_8_c(u8 * p) { return *(undefined4 *)(p + 0x1c); }
static inline undefined4 ihget_ub_main_0030BAE4_9_c(u8 * p) { return *(undefined4 *)(p + 0x20); }
static inline ushort ihget_ub_main_0030BAE4_10_c(u8 * p) { return *(ushort *)(p + 0xA4); }
static inline undefined4 ihget_ub_main_0030BAE4_11_c(u8 * p) { return *(undefined4 *)(p + 0x24); }
static inline ushort ihget_ub_main_0030BAE4_12_c(u8 * p) { return *(ushort *)(p + 0xA6); }
extern "C" void sub_main_0030BAE4(s32 arg0, u8 *param_1, u8 *param_2, float in_s0) {
    float h23 = in_s0;
    float in_s0_c;
    u8*param_1_c59;
    u8*param_1_c2;
    u8*param_2_c34;
    u8 *param_1_c;
    int iVar1;
    float fVar2;
    float fVar3;
    uint uVar4;
    int uVar5;
    s16 iVar6;
    int iVar7;
    int iVar8;
    uint uVar9;
    uint uVar10;
    float fVar11;
    undefined4 uVar13;
    undefined4 uVar14;
    float fVar12;
    undefined4 uVar15;
    undefined4 uVar16;
    undefined4 uVar17;
    undefined4 uVar18;
    u8 *sb0;
    float fVar20;
    uint uVar19;
    float fVar21;
    float fStack_14;
    u8 *param_2_c34_in;
    int iVar8_t50;
    float fVar21_t32;
    in_s0_c = in_s0;
    param_1_c59 = param_1;
    param_1_c2 = param_1_c59;
    param_2_c34 = param_2;
    param_1_c = param_1_c2;
    iVar6 = (u8)((ihget_ub_main_0030BAE4_0_c(param_2_c34) != '\0') ? *(int *)(param_2_c34 + (uint)(ihget_ub_main_0030BAE4_1_c(param_2_c34) != '\0') * 4 + 0xE4) : 0);
    fStack_14 = 1.0f;
    uVar9 = ihget_ub_main_0030BAE4_2_c(param_1_c);
    s32 h22 = 0;
    if (!(ihget_ub_main_0030BAE4_3_c(param_2_c34) == '\0')) {
        u8 * h26 = param_2_c34;
        iVar8 = *(int *)(h26 + (uint)(ihget_ub_main_0030BAE4_1_c(h26) != '\0') * 4 + 0xE4);
    } else {
        iVar8 = h22;
        if (*(float **)(param_2 + 0x13c) != (float *)0x0) {
            fStack_14 = **(float **)(param_2 + 0x13c);
        }
    }
    int h1 = ihget_ub_main_0030BAE4_4_c(param_1_c);
    if (!(*(char *)(param_2_c34 + h1 + 0xd1) == '\0')) {
        param_2_c34_in = param_2_c34;
        uint h17 = (uint)(ihget_ub_main_0030BAE4_5_c(param_2_c34_in) != '\0');
        iVar7 = *(int *)(param_2_c34_in + ihget_ub_main_0030BAE4_4_c(param_1_c) * 8 + h17 * 4 + 0xe4);
    } else {
        iVar7 = 0;
    }
    uVar9 = ihget_ub_main_0030BAE4_2_c(param_1_c);
    uVar10 = ihget_ub_main_0030BAE4_6_c(param_1_c);
    uVar14 = ihget_ub_main_0030BAE4_7_c(param_1_c);
    uVar16 = ihget_ub_main_0030BAE4_8_c(param_1_c);
    f32 h11 = 65536.0f;
    fVar3 = 1.5259022e-05f;
    {
        sb0 = param_2 + 0x100;
        uVar15 = ihget_ub_main_0030BAE4_9_c(param_1_c);
        uVar5 = (uint)ihget_ub_main_0030BAE4_10_c(sb0);
        uVar17 = ihget_ub_main_0030BAE4_11_c(param_1_c);
        uVar4 = ihget_ub_main_0030BAE4_12_c(sb0) + 1;
    }
    fVar2 = h11;
    float h0 = fVar3;
    undefined4 h4 = uVar15;
    undefined4 h6 = uVar14;
    float h15 = fVar2;
    if (iVar8 == 0) {
        while (uVar5 < uVar4) {
            fVar11 = h23 - *(float *)(iVar6 + uVar5 * 4);
            fVar12 = fVar11 / fStack_14;
            uVar19 = (u32)(fVar12 * fVar2);
            if (!(uVar19 >= uVar10)) {
                fVar12 = (float)(int)(h4);
                float h5 = (float)(int)(h6);
                fVar21 = h5;
                f32 h13 = fVar11 * fVar12;
                fVar21 = (h13) / fStack_14 + fVar21;
LAB_0030ba70:
                uVar13 = (u32)(fVar21);
            }
            iVar8 = uVar5 * 4;
            float h12 = (float)(u32)(uVar13);
            fVar11 = h12;
            *(float *)(iVar7 + iVar8) = fVar11 * fVar3;
            uVar5 = uVar5 + 1;
        }
    } else if (uVar5 < uVar4) {
        do {
            iVar8_t50 = iVar8;
            s32 h2 = 4;
            fVar21 = *(float *)(iVar8_t50 + uVar5 * 4);
            f32 h24 = in_s0_c - *(float *)(iVar6 + uVar5 * h2);
            fVar12 = h24;
            fVar11 = fVar12 / fVar21;
            uVar19 = (u32)(fVar11 * h15);
            uint h3 = uVar10;
            undefined4 h10 = uVar16;
            int h18 = iVar7;
            uint h25 = h3;
            if (!(uVar19 >= h25)) {
                fVar20 = (float)(int)(uVar15);
                undefined4 h14 = uVar14;
                fVar11 = (float)(int)(h14);
                float h7 = fVar12;
                float h21 = fVar21;
                float h16 = h21;
                float h20 = h7;
                f32 h8 = (fVar20 * h20) / h16;
                float h19 = fVar11;
                uVar13 = (u32)(h8 + h19);
            } else {
                uVar13 = h10;
                float h9 = fVar11;
                if (uVar19 >= h18) {
                    fVar21 = (float)(int)(uVar17);
                    fVar21_t32 = fVar21;
                    fVar12 = (float)(int)(uVar18);
                    uVar13 = (u32)(fVar12 + fVar21_t32 * h9);
                }
            }
            iVar1 = uVar5 * 4;
            fVar11 = (float)(u32)(uVar13);
            *(float *)(h18 + iVar1) = fVar11 * h0;
            uVar5 = uVar5 + 1;
        } while (uVar5 < uVar4);
        return;
    }
    return;
}

