//! DllHologramMail:0x0000D2C4 sub_DllHologramMail_0000D2C4
// fuzzy twin of DllHologramMail:0x0000D4B4 sub_DllHologramMail_0000D4B4 (tools/g6/fuzzytwin.py, similarity 0.889)
#include "types.h"
#include "DllHologramMail/sub_DllHologramMail_00000C40.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000D4B4_a_44_24.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000D4B4_a_44.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000D4B4_Arg0.h"
#include "proto/sub_DllHologramMail_00000C40.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_DllHologramMail_0000D2C4(Unk_sub_DllHologramMail_0000D4B4_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 arg2_c8 ;
    arg2_c8 = arg1;
    Unk_sub_DllHologramMail_0000D4B4_a_44 *temp_r4;

    temp_r4 = (Unk_sub_DllHologramMail_0000D4B4_a_44 *)((u8 *)arg0 - offsetof(Unk_sub_DllHologramMail_0000D4B4_a_44, m_4));
    Unk_sub_DllHologramMail_0000D4B4_a_44 *a_44 = temp_r4;
    sub_DllHologramMail_00000C40(arg2_c8, a_44->m_24->m_4);
    temp_r4->m_28 = 0xB;
}
