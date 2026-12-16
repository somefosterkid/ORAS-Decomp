//! DllUSSecretBase:0x0000EDD4 sub_DllUSSecretBase_0000EDD4
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000EDD4_Arg0.h"

extern "C" s32 sub_DllUSSecretBase_00000188(u16 param_1, u16 *param_2);
extern "C" u32 sub_DllUSSecretBase_0000EDD4(Unk_sub_DllUSSecretBase_0000EDD4_Arg0 *a0)
{
    u16 auStack_18[8];

    sub_DllUSSecretBase_00000188(a0->m_4, auStack_18);
    return (u32)(a0->m_36 + (s32)(auStack_18[4] - 1) / 2) & 0xffff;
}
