//! 0x0030BCE8 sub_main_0030BCE8
#include "types.h"
#include "main/Unk_0030BCE8.h"
#include "code_CurveAnim.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0030BCE8 sub_main_0030BCE8
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_main_0030BCE8(float param_1,u8 *param_2,u8 *param_3) {
    ushort uVar1;
    uint uVar2;
    s32 iVar3;
    s8 iVar4;
    uint uVar5;
    uint uVar6;
    float *pfVar7;
    int iVar8;
    float fVar9;
    float fVar10;
    float fVar11;
    float fVar12;
    float fVar13;
    float fVar14;
    float fVar15;
    float fVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    float fVar20;
    float fVar21;
    float fVar22;
    float fVar23;
    float fVar26;
    float fVar24;
    float fVar25;
    uint uVar27;
    float fVar28;
    float fStack_34;
    u8 c43_0;
    f32 fma1;
    f32 fma2;
    f32 fma3;
    f32 fma4;
    f32 fma5;
    f32 fma0;
    f32 fma6;
    f32 fma7;
    f32 fma8;
    f32 fma9;
    f32 fma11;
    s32 var_r3;
    CurveAnimVec3BCE8 *param_2_t = (CurveAnimVec3BCE8 *)param_2;
    iVar3 = 0;
    if (*(char *)(param_3 + 0xdb) != '\0') {
        u8 h5 = M2C_FIELD(param_2, u8 *, 0xD0);
        if (h5 != 0) {
            iVar3 = 1;
        }
        u8 *param_2_50 = param_2 + 0x50;
        iVar3 = M2C_FIELD((param_2_50 + 0x50 + (iVar3 * 4)), s32 *, 0x94);
    }
    var_r3 = 0;
    u8 * h7 = param_3 + 0xdc;
    fStack_34 = 1.0f;
    if (*(char *)(h7) == '\0') {
        iVar8 = 0;
        if (*(float **)(param_3 + 0x13c) != (float *)0x0) {
            fStack_34 = **(float **)(param_3 + 0x13c);
        }
    } else {
        u8 h1 = *(u8 *)(param_3 + 0xd0);
        {
            c43_0 = h1;
            u8 * h2 = param_3 + (uint)(c43_0 != '\0') * 4 + 0xE4;
            iVar8 = *(int *)(h2);
        }
    }
    f32 fma10;
    float h0 = *(float *)(param_2 + 0x2c);
    int h8 = *(int *)(param_2 + 8);
    if (*(char *)(param_3 + h8 + 0xd1) == '\0') {
        iVar4 = 0;
    } else {
        iVar4 = *(int *)(param_3 + *(int *)(param_2 + 8) * 8 + (uint)(*(char *)(param_3 + 0xd0) != '\0') * 4 + 0xe4);
    }
    uVar5 = *(uint *)(param_2 + 0x10);
    uVar6 = *(uint *)(param_2_t + 0x14);
    fVar14 = h0;
    fVar15 = *(float *)(param_2 + 0x38);
    fVar18 = *(float *)(param_2 + 0x50);
    fVar9 = *(float *)(param_2 + 0x24);
    {
        fVar10 = *(float *)(param_2 + 0x28);
        fVar11 = *(float *)(((u8 *) (param_2 + 0x18)) + 0x0);
        fVar12 = *(float *)(((u8 *) (param_2 + 0x18)) + 0x4);
        fVar13 = *(float *)(((u8 *) (param_2 + 0x18)) + 0x8);
    }
    fVar16 = *(float *)(param_2 + 0x30);
    fVar17 = *(float *)(param_2 + 0x34);
    fVar19 = *(float *)(param_2 + 0x48);
    fVar20 = *(float *)(param_2 + 0x4c);
    fVar21 = *(float *)(param_2 + 0x3c);
    fVar22 = *(float *)(param_2 + 0x40);
    fVar23 = *(float *)(param_2 + 0x44);
    uVar1 = *(ushort *)(param_3 + 0x1a6);
    s32 h4 = iVar3;
    if (iVar8 == 0) {
        for (uVar2 = (uint)*(ushort *)(param_3 + 0x1a4); uVar2 < uVar1 + 1; uVar2 = uVar2 + 1) {
            fVar26 = param_1 - *(float *)(h4 + uVar2 * 4);
            fVar24 = fVar26 / fStack_34;
            uVar27 = (u32)(fVar24 * 65536.0f);
            if (uVar27 < uVar5) {
                fVar24 = 1.0f / fStack_34;
                {
                    fma1 = fVar15 * fVar26 * fVar24;
                    fVar28 = fma1 + fVar13;
                }
                {
                    fma2 = fVar16 * fVar26 * fVar24;
                    fVar25 = fma2 + fVar11;
                }
                {
                    fma3 = fVar17 * fVar26 * fVar24;
                    fVar26 = fma3 + fVar12;
                }
            } else {
                fVar25 = fVar9;
                fVar26 = fVar10;
                fVar28 = fVar14;
                if (uVar27 >= uVar6) {
                    {
                        fma4 = fVar24 * fVar23;
                        fVar28 = fma4 + fVar18;
                    }
                    {
                        fma5 = fVar21 * fVar24;
                        fVar25 = fma5 + fVar19;
                    }
                    {
                        fma0 = fVar22 * fVar24;
                        fVar26 = fma0 + fVar20;
                    }
                }
            }
            pfVar7 = (float *)(iVar4 + uVar2 * 0xc);
            *pfVar7 = fVar25;
            pfVar7[1] = fVar26;
            pfVar7[2] = fVar28;
        }
    } else {
        for (uVar2 = (uint)*(ushort *)(param_3 + 0x1a4); uVar2 < uVar1 + 1; uVar2 = uVar2 + 1) {
            u32 h3 = iVar3 + uVar2 * 4;
            float h6 = *(float *)(h3);
            pfVar7 = (float *)(iVar8 + uVar2 * 4);
            fVar26 = param_1 - h6;
            fVar24 = fVar26 / *pfVar7;
            uVar27 = (u32)(fVar24 * 65536.0f);
            if (uVar27 < uVar5) {
                fVar24 = 1.0f / *pfVar7;
                {
                    fma6 = fVar15 * fVar26 * fVar24;
                    fVar28 = fma6 + fVar13;
                }
                {
                    fma7 = fVar16 * fVar26 * fVar24;
                    fVar25 = fma7 + fVar11;
                }
                {
                    fma8 = fVar17 * fVar26 * fVar24;
                    fVar26 = fma8 + fVar12;
                }
            } else {
                fVar28 = fVar14;
                fVar25 = fVar9;
                fVar26 = fVar10;
                if (uVar6 <= uVar27) {
                    {
                        fma9 = fVar23 * fVar24;
                        fVar28 = fma9 + fVar18;
                    }
                    {
                        fma10 = fVar21 * fVar24;
                        fVar25 = fma10 + fVar19;
                    }
                    {
                        fma11 = fVar22 * fVar24;
                        fVar26 = fma11 + fVar20;
                    }
                }
            }
            pfVar7 = (float *)(iVar4 + uVar2 * 0xc);
            *pfVar7 = fVar25;
            pfVar7[1] = fVar26;
            pfVar7[2] = fVar28;
        }
    }
    return;
}

