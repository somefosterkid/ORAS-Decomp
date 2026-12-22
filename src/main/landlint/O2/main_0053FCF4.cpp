//@flags: O2
//! 0x0053FCF4 sub_main_0053FCF4
// twin of 0x0053FEC0 _ZN12Unk_RingBodyC1Ev (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "main/Unk_main_struct_0053FCF4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_0053FCF4(Unk_main_struct_0053FCF4 *arg0) {
    u8 *temp_r1;

    int kHeld0 = 0;
    arg0->m_0 = kHeld0;
    arg0->m_4 = 1;
    temp_r1 = (u8 *)(&arg0->m_8);
    arg0->m_8 = temp_r1;
    {
        s32 *at_3 = (s32 *)(&arg0->m_10);
        *at_3 = kHeld0;
    }
    arg0->m_c = temp_r1;
}
