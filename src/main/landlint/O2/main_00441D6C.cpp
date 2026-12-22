//@flags: O2
//! 0x00441D6C sub_main_00441D6C
#include "types.h"
#include "main/Unk_main_struct_00441D6C.h"
#include "main/Unk_sub_main_00441D6C_Arg1.h"
#include "main/Unk_sub_main_00441D6C_Arg3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00441D6C(Unk_main_struct_00441D6C *arg0, Unk_sub_main_00441D6C_Arg1 *arg1, s32 arg2, Unk_sub_main_00441D6C_Arg3 *arg3, s32 arg4) {
    f32 vl0 = arg1->m_0;
    f32 vl1 = arg1->m_4;
    f32 vl2 = arg1->m_8;
    f32 vl3 = arg1->m_c;
    arg0->m_1a8 = (f32) vl0;
    arg0->m_1ac = (f32) vl1;
    arg0->m_1b0 = (f32) vl2;
    arg0->m_1b4 = (f32) vl3;
    f32 vl4 = arg3->m_0;
    f32 vl5 = arg3->m_4;
    f32 vl6 = arg3->m_8;
    f32 vl7 = arg3->m_c;
    arg0->m_1b8 = (f32) vl4;
    arg0->m_1bc = (f32) vl5;
    arg0->m_1c0 = (f32) vl6;
    arg0->m_1c4 = (f32) vl7;
    arg0->m_1cc = 1;
    arg0->m_1c8 = arg2;
    arg0->m_1d0 = (s8) arg4;
}
