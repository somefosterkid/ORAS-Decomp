//@flags: O2
//! 0x00441E08 sub_main_00441E08
#include "types.h"
#include "main/Unk_main_struct_00441E08.h"
#include "main/Unk_sub_main_00441E08_Arg1.h"
#include "main/Unk_sub_main_00441E08_Arg3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00441E08(Unk_main_struct_00441E08 *arg0, Unk_sub_main_00441E08_Arg1 *arg1, s32 arg2, Unk_sub_main_00441E08_Arg3 *arg3, s32 arg4) {
    f32 vl0 = arg1->m_0;
    f32 vl1 = arg1->m_4;
    f32 vl2 = arg1->m_8;
    f32 vl3 = arg1->m_c;
    arg0->m_8 = (f32) vl0;
    arg0->m_c = (f32) vl1;
    arg0->m_10 = (f32) vl2;
    arg0->m_14 = (f32) vl3;
    f32 vl4 = arg3->m_0;
    f32 vl5 = arg3->m_4;
    f32 vl6 = arg3->m_8;
    f32 vl7 = arg3->m_c;
    arg0->m_18 = (f32) vl4;
    arg0->m_1c = (f32) vl5;
    arg0->m_20 = (f32) vl6;
    arg0->m_24 = (f32) vl7;
    arg0->m_2c = 1;
    arg0->m_28 = arg2;
    arg0->m_30 = (s8) arg4;
}
