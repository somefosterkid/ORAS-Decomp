//! 0x0040A350 sub_main_0040A350
#include "types.h"
#include "main/Unk_sub_004B2848_Arg0.h"
#include "main/Unk_sub_004B2878_Arg0.h"
#include "Unk_PoolAlloc.h"
#include "main/Unk_main_0040A350.h"
#include "main/Unk_0040A350.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" byte * sub_main_0040B000(...);
//! 0x0040A350 sub_main_0040A350
extern "C" s32 sub_main_002CD4E0(Unk_main_0040A350_Reader *, const void *, u32, s32);
extern "C" u32 sub_main_002CD55C(Unk_main_0040A350_Size, u8);
extern "C" s32 sub_main_002CD61C(Unk_main_0040A350_Reader *, void *, u32, const void *, u32, s8, s32, u8, s32);
extern "C" s32 sub_main_002CD6C4(Unk_main_0040A350_Reader *, void *, u32, const void *, u32, s32, s32, u8, s32, s32);
extern "C" u32 sub_main_004B2848(Unk_main_0040A350_Reader *);
extern "C" u32 sub_main_004B2878(Unk_main_0040A350_Reader *);
static __forceinline s32 Unk_0040A350_Shrink(const u8 &value, u32 shift)
{
    return (value + ((1 << shift) - 1)) >> shift;
}
static __forceinline s32 Unk_0040A350_Fit(s32 fullW, s32 fullH, s32 &w, s32 &h, s32 maxW, s32 maxH)
{
    s32 shift = 0;
    s32 curH = h;
    s32 curW = w;
    while (curW > maxW || curH > maxH) {
        shift++;
        curW = (fullW + (1 << shift) - 1) >> shift;
        curH = (fullH + (1 << shift) - 1) >> shift;
    }
    w = curW;
    h = curH;
    return shift;
}
extern "C" undefined4 sub_main_0040A350(u8 *param_1,undefined4 param_2,int param_3) {
    Unk_main_0040A350 *param_1_t = (Unk_main_0040A350 *)param_1;
    u8 param_2_t = (u8)param_2;
    {
        s32 param_3_t = (s32)param_3;
        {
            s32 cVar1;
            int iVar3;
            s32 uVar5;
            s32 uVar10;
            s32 uVar11;
            bool bVar12;
            s32 w;
            s32 maxH;
            if (param_1_t->m_52) {
                if (param_1_t->m_54.data) {
                    (*sub_0040B000())->Free(param_1_t->m_54.data);
                    param_1_t->m_54.data = 0;
                }
                param_1_t->m_54.size = 0;
            }
            param_1_t->m_60 = param_2_t;
            param_1_t->m_5c = 0;
            if (sub_main_002CD4E0(&param_1_t->m_8, param_1_t->m_1c.data, param_1_t->m_1c.size, param_3_t)) {
                Unk_main_0040A350_Size iVar3;
                uVar10 = sub_main_004B2848(&param_1_t->m_8);
                {
                    s32 rc = sub_main_004B2878(&param_1_t->m_8);
                    uVar11 = rc;
                }
                iVar3.w = uVar10;
                iVar3.h = uVar11;
                w = uVar10;
                param_1_t->m_64 = 0;
                s32 uVar11_in = uVar11;
                if (param_3_t ? param_1_t->m_51 : param_1_t->m_50) {
                    s32 uVar10_in = uVar10;
                    s32 arg2_0 = uVar10_in;
                    s32 param_3_t_in = param_3_t;
                    if (param_3_t_in) {
                        cVar1 = param_1_t->m_3c;
                        maxH = param_1_t->m_40;
                    } else {
                        cVar1 = param_1_t->m_2c;
                        maxH = param_1_t->m_30;
                    }
                    s32 arg3_0 = arg2_0;
                    uVar5 = Unk_0040A350_Fit(arg3_0, uVar11_in, w, uVar11, cVar1, maxH);
                    param_1_t->m_64 = uVar5;
                    if (uVar5 > 0) {
                        s32 arg4_0 = uVar10_in;
                        s32 arg4_1 = uVar5;
                        iVar3.w = Unk_0040A350_Shrink(arg4_0, arg4_1);
                        iVar3.h = Unk_0040A350_Shrink(uVar11_in, uVar5);
                    }
                }
                if ((param_3_t ? param_1_t->m_34 : param_1_t->m_24) <= uVar10 && w <= (param_3_t ? param_1_t->m_3c : param_1_t->m_2c) && (param_3_t ? param_1_t->m_38 : param_1_t->m_28) <= uVar11 && uVar11 <= (param_3_t ? param_1_t->m_40 : param_1_t->m_30) && param_1_t->m_64 <= (param_3_t ? param_1_t->m_4c : param_1_t->m_48)) {
                    bVar12 = true;
                    if (param_1_t->m_52) {
                        param_1_t->m_54.size = sub_main_002CD55C(iVar3, param_2_t);
                        param_1_t->m_54.data = (*sub_0040B000())->Alloc(param_1_t->m_54.size, 0x20);
                    } else if (param_1_t->m_54.size < sub_main_002CD55C(iVar3, param_2_t)) {
                        bVar12 = false;
                    }
                    if (bVar12) {
                        param_1_t->m_8.SetUnkC(1);
                        param_1_t->m_8.SetUnk8(param_1_t->m_44);
                        if (!param_1_t->m_64) {
                            s32 arg1_5 = w;
                            param_1_t->m_5c = sub_main_002CD61C(&param_1_t->m_8, param_1_t->m_54.data, param_1_t->m_54.size, param_1_t->m_1c.data, param_1_t->m_1c.size, arg1_5, uVar11, param_2_t, param_3_t);
                        } else {
                            param_1_t->m_5c = sub_main_002CD6C4(&param_1_t->m_8, param_1_t->m_54.data, param_1_t->m_54.size, param_1_t->m_1c.data, param_1_t->m_1c.size, iVar3.w << param_1_t->m_64, iVar3.h << param_1_t->m_64, param_2_t, param_3_t, param_1_t->m_64);
                        }
                    }
                }
            }
        }
    }
    if (!(param_1_t->m_5c == 0 && param_1_t->m_52)) {
    } else {
        (*sub_0040B000())->Free(param_1_t->m_54.data);
        param_1_t->m_54.data = 0;
        param_1_t->m_54.size = 0;
    }
    return param_1_t->m_5c != 0;
}

