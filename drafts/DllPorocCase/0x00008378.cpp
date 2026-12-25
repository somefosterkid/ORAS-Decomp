//! DllPorocCase:0x00008378 sub_DllPorocCase_00008378
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_this_00005EF0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllPorocCase_00009208(int param_1,int param_2);
extern "C" s32 data_DllPorocCase_0000F0CC[];

extern "C" void sub_DllPorocCase_00008378(Unk_DllPorocCase_this_00005EF0 *param_1,int param_2,int param_3)
{
    uint uVar1;
    int iVar2;
    float fVar3;
    float fVar4;
    iVar2 = 0;
    if (param_3 == 0) {
        if (param_2 != 0) {
            param_1->m_100 = param_1->m_102 - (param_1->m_9C + -1) * param_2;
            iVar2 = param_2;
            if (param_1->m_BC != 0) {
                sub_DllPorocCase_00009208(param_1->m_BC,0);
            }
        }
    } else {
        param_1->m_100 = param_1->m_102;
        iVar2 = param_3;
    }
    s32 prod = param_1->m_AA * (short)iVar2;
    s32 dc = param_1->m_DC;
    fVar4 = dc;
    dc += prod;
    fVar3 = (short)dc;
    {
        u32 *g_118 = &param_1->m_118;
          uVar1 = *(uint *)((*g_118) + data_DllPorocCase_0000F0CC);
        float fVar3_l = fVar3;
        param_1->m_E8 = fVar4;
        param_1->m_EC = fVar3_l;
        param_1->m_F0 = fVar4;
        param_1->m_F4 = 0;
        param_1->m_FC = 0;
        param_1->m_F8 = uVar1;
        return;
    }
}

