//! DllGts:0x00013624 sub_DllGts_00013624
#include "types.h"
#include "proto/sub_DllGts_0000070C.h"
#include "DllGts/Unk_sub_DllGts_00013624_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllGts_000002A4(...);
extern "C" s32 sub_DllGts_00000734(...);



#include "glob/Unk_data_DllGts_0001D574.h"
extern Unk_data_DllGts_0001D574 data_DllGts_0001D574;

extern "C" void sub_DllGts_00013624(Unk_sub_DllGts_00013624_Arg0 *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
    case 0x41:
    case 0x7F:
        arg0->m_bc = 2;
        sub_DllGts_0000070C(arg0->m_c4, 1);
        sub_DllGts_00000734(arg0->m_c4, sub_DllGts_000002A4(arg0, 1), data_DllGts_0001D574.m_8, arg0->m_c4);
        return;
    case 0x40:
        arg0->m_bc = 1;
        sub_DllGts_0000070C(arg0->m_c4, 1);
        sub_DllGts_00000734(arg0->m_c4, sub_DllGts_000002A4(arg0, 1), data_DllGts_0001D574.m_4, arg0->m_c4);
        return;
    case 0x3F:
        arg0->m_bc = 0;
        sub_DllGts_0000070C(arg0->m_c4, 1);
        sub_DllGts_00000734(arg0->m_c4, sub_DllGts_000002A4(arg0, 1), data_DllGts_0001D574.m_0, arg0->m_c4);
        return;
    }
}
