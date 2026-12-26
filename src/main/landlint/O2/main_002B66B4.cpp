//@flags: O2
//! 0x002B66B4 sub_main_002B66B4
#include "types.h"
#include "main/Unk_main_struct_002B66B4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



//! 0x002B66B4 sub_main_002B66B4
extern "C" Unk_main_struct_002B66B4 * sub_main_002B66B4(Unk_main_struct_002B66B4 *arg0) {
    arg0->m_0 = 0;
    u8 *temp_r1;

    temp_r1 = (u8 *)(&arg0->m_4);
    arg0->m_0 = 0;
    arg0->m_4 = temp_r1;
    { s32 *at_3 = (s32 *)(&arg0->m_c); *at_3 = 0; }
    arg0->m_8 = temp_r1;
    arg0->m_10 = 0;
    arg0->m_14 = 0;
    arg0->m_18 = 0;
    return arg0;
}
