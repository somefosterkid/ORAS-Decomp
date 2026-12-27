//@flags: fpregO2
//! DllBattle:0x000338EC sub_DllBattle_000338EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllBattle:0x000338EC sub_DllBattle_000338EC
extern "C" undefined4 sub_DllBattle_000338EC(undefined4 param_1,u8 *param_2,u8 *param_3,int param_4,float *param_5)
{
    u8 *param_2_c = param_2;
    u32 iVar1;
    int iVar3;
    int iVar4;
    float fVar5;
    float *pfVar2;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    float fVar10;
    float fVar11;
    iVar1 = 0;
    while (true) {
        if (!((iVar3 = *(int *)(param_2_c + iVar1 * 4)) == -1)) {
            u8 * param_2_t34 = param_2_c;
            if ((iVar4 = *(int *)(param_2_t34 + iVar1 * 4 + 4)) == -1) {
                break;
            }
            if (((s32)iVar3 <= param_4) && (param_4 < iVar4)) {
                fVar5 = (float)(int)(param_4 - iVar3);
                pfVar2 = (float *)(param_3 + iVar1 * 0x0);
                fVar10 = pfVar2[4];
                u32 iVar1_t84 = iVar1;
                u8 * h11 = param_2_c + iVar1_t84 * 4;
                u16 h8 = (s8)((u32)param_4 - iVar3);
                fVar6 = (float)(int)(*(int *)(h11 + 4) - iVar3);
                float h3 = pfVar2[1];
                float h0 = pfVar2[5];
                fVar9 = h0;
                float fVar6_t95 = fVar6;
                fVar5 = (float)(h8) / fVar6_t95;
                float h9 = h3;
                fVar7 = h9;
                fVar6 = pfVar2[2];
                fVar11 = pfVar2[1];
                fVar8 = pfVar2[2];
                float h10 = fVar9;
                {
                    float h2 = pfVar2[3];
                    f32 fma0 = (h2 - *pfVar2) * fVar5;
                    f32 h1 = h10 - fVar6;
                    f32 fma1 = (fVar10 - fVar7) * fVar5;
                    f32 fma2 = fVar5 * (h1);
                    f32 h5 = fma0;
                    float h6 = *pfVar2;
                    *param_5 = h5 + h6;
                    param_5[1] = fma1 + fVar11;
                    param_5[2] = fVar8 + fma2;
                }
                return 1;
            }
            iVar1 = iVar1 + 1;
            if ((s32)4 <= (s32)iVar1) {
                if (param_4 <= *(int *)(param_2_c + 0x10)) {
                    return 0;
                }
                {
                    u8 *sb0 = param_3 + 0x30;
                    float h4 = *(float *)(sb0 + 0x0);
                    u8 * h7 = sb0;
                    fVar5 = *(float *)(h7 + 0x4);
                    fVar6 = *(float *)(sb0 + 0x8);
                    *param_5 = h4;
                }
                param_5[1] = fVar5;
                param_5[2] = fVar6;
                return 1;
            }
        } else {
            return 0;
        }
    }
    pfVar2 = (float *)(param_3 + iVar1 * 0xc);
    fVar5 = pfVar2[1];
    fVar6 = pfVar2[2];
    *param_5 = *pfVar2;
    param_5[1] = fVar5;
    param_5[2] = fVar6;
    return 1;
}

