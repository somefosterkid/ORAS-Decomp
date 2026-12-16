//! DllHologramMail:0x0000D20C sub_DllHologramMail_0000D20C
#include "types.h"
#include "DllHologramMail/sub_DllHologramMail_00000C40.h"
#include "proto/sub_DllHologramMail_0000658C.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000D20C_temp_r4_14.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000D20C_temp_r4_18.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000D20C_temp_r4.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000D20C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_DllHologramMail_0000D20C(Unk_sub_DllHologramMail_0000D20C_Arg0 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    Unk_sub_DllHologramMail_0000D20C_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_DllHologramMail_0000D20C_temp_r4 *)((u8 *)arg0 - offsetof(Unk_sub_DllHologramMail_0000D20C_temp_r4, m_4));
    sub_DllHologramMail_00000C40(arg1_c, temp_r4->m_18->m_4);
    sub_DllHologramMail_0000658C(temp_r4->m_14->m_88, 0x1C);
    temp_r4->m_1c = 8;
}
