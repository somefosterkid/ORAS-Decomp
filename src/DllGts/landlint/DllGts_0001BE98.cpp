//! DllGts:0x0001BE98 sub_DllGts_0001BE98
#include "types.h"
#include "DllGts/sub_DllGts_000002A4.h"
#include "DllGts/sub_DllGts_0000070C.h"
#include "DllGts/sub_DllGts_00000734.h"
#include "DllGts/Unk_sub_DllGts_0001BE98_temp_r4.h"
#include "DllGts/Unk_sub_DllGts_0001BE98_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








#include "glob/Unk_data_DllGts_0001D04C.h"
extern Unk_data_DllGts_0001D04C data_DllGts_0001D04C;

extern "C" void sub_DllGts_0001BE98(Unk_sub_DllGts_0001BE98_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllGts_0001BE98_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_DllGts_0001BE98_temp_r4 *)((u8 *)arg0 - offsetof(Unk_sub_DllGts_0001BE98_temp_r4, m_74));
    switch (arg1) {                                 /* irregular */
    case 0x98:
        temp_r4->m_144 = 1;
        sub_DllGts_0000070C(temp_r4->m_14c, 1);
        sub_DllGts_00000734(temp_r4->m_14c, sub_DllGts_000002A4(temp_r4, 1), data_DllGts_0001D04C.m_4, temp_r4->m_14c);
        return;
    case 0x94:
        temp_r4->m_144 = 0;
        sub_DllGts_0000070C(temp_r4->m_14c, 1);
        sub_DllGts_00000734(temp_r4->m_14c, sub_DllGts_000002A4(temp_r4, 1), data_DllGts_0001D04C.m_0, temp_r4->m_14c);
        return;
    }
}
