//! DllGts:0x0001BCD0 sub_DllGts_0001BCD0
#include "types.h"
#include "DllGts/sub_DllGts_000002A4.h"
#include "DllGts/sub_DllGts_0000070C.h"
#include "DllGts/sub_DllGts_00000734.h"
#include "DllGts/Unk_sub_DllGts_0001BCD0_temp_r4.h"
#include "DllGts/Unk_sub_DllGts_0001BCD0_Arg0.h"
#include "glob/Unk_data_DllGts_0001D574.h"
extern Unk_data_DllGts_0001D574 data_DllGts_0001D574;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;









extern "C" void sub_DllGts_0001BCD0(Unk_sub_DllGts_0001BCD0_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllGts_0001BCD0_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_DllGts_0001BCD0_temp_r4 *)((u8 *)arg0 - offsetof(Unk_sub_DllGts_0001BCD0_temp_r4, m_74));
    switch (arg1) {                                 /* irregular */
    case 0x41:
    case 0x7F:
        temp_r4->m_bc = 2;
        sub_DllGts_0000070C(temp_r4->m_c4, 1);
        sub_DllGts_00000734(temp_r4->m_c4, sub_DllGts_000002A4(temp_r4, 1), data_DllGts_0001D574.m_8, temp_r4->m_c4);
        return;
    case 0x40:
        temp_r4->m_bc = 1;
        sub_DllGts_0000070C(temp_r4->m_c4, 1);
        sub_DllGts_00000734(temp_r4->m_c4, sub_DllGts_000002A4(temp_r4, 1), data_DllGts_0001D574.m_4, temp_r4->m_c4);
        return;
    case 0x3F:
        temp_r4->m_bc = 0;
        sub_DllGts_0000070C(temp_r4->m_c4, 1);
        sub_DllGts_00000734(temp_r4->m_c4, sub_DllGts_000002A4(temp_r4, 1), data_DllGts_0001D574.m_0, temp_r4->m_c4);
        return;
    }
}
