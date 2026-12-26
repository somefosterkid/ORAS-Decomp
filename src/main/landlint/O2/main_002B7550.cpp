//@flags: O2
//! 0x002B7550 sub_main_002B7550
#include "types.h"
#include "main/Unk_main_struct_002B7550.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" Unk_main_struct_002B7550 * sub_main_002B7550(Unk_main_struct_002B7550 *arg0) {
    u8 *temp_r1;

    arg0->m_0 = 0;
    temp_r1 = (u8 *)(&arg0->m_4);
    arg0->m_4 = temp_r1;
    { s32 *at_2 = (s32 *)(&arg0->m_c); *at_2 = 0; }
    arg0->m_8 = temp_r1;
    arg0->m_10 = 0;
    arg0->m_14 = 0;
    return arg0;
}
