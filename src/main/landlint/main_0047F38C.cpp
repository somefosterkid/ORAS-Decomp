//! 0x0047F38C sub_main_0047F38C
#include "types.h"
#include "main/Unk_sub_main_0047F38C_Arg0.h"
#include "main/Unk_sub_main_0047F38C_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0047F3D0(void);

extern "C" void sub_main_0047F38C(Unk_sub_main_0047F38C_Arg0 *arg0, Unk_sub_main_0047F38C_Arg1 *arg1) {
    arg0->m_0 = (s32) arg1->m_0;
    arg0->m_4 = (s32) arg1->m_4;
    arg0->m_8 = (s32) arg1->m_8;
    arg0->m_c = (s32) arg1->m_c;
    arg0->m_10 = (s32) arg1->m_10;
    arg0->m_14 = (s32) arg1->m_14;
    arg0->m_18 = (s32) arg1->m_18;
    arg0->m_1c = (s32) arg1->m_1c;
    sub_main_0047F3D0();
}
