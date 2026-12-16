//! DllHologramMail:0x0000D1DC sub_DllHologramMail_0000D1DC
#include "types.h"
#include "DllHologramMail/sub_DllHologramMail_00000BE8.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000D1DC_temp_r4.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000D1DC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_DllHologramMail_0000D1DC(Unk_sub_DllHologramMail_0000D1DC_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllHologramMail_0000D1DC_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_DllHologramMail_0000D1DC_temp_r4 *)((u8 *)arg0 - offsetof(Unk_sub_DllHologramMail_0000D1DC_temp_r4, m_4));
    if (arg1 == 2) {
        temp_r4->m_28 = sub_DllHologramMail_00000BE8(temp_r4->m_8, 0, 2);
        temp_r4->m_24 = 0;
    }
}
