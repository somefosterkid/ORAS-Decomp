//! 0x0014C7A4 sub_main_0014C7A4
#include "types.h"
#include "main/Unk_sub_main_0014C7A4_Arg0.h"
#include "main/Unk_sub_main_0014C7A4_Arg1.h"
#include "main/Unk_sub_main_0014C7A4_Arg2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_0014C7A4(Unk_sub_main_0014C7A4_Arg0 *arg0, Unk_sub_main_0014C7A4_Arg1 *arg1, Unk_sub_main_0014C7A4_Arg2 *arg2, f32 arg_s0) {
    f32 temp_s1;

    temp_s1 = 1.0f - arg_s0;
    arg0->m_0 = (f32) ((arg1->m_0 * temp_s1) + (arg2->m_0 * arg_s0));
    arg0->m_4 = (f32) ((arg1->m_4 * temp_s1) + (arg2->m_4 * arg_s0));
    arg0->m_8 = (f32) ((arg1->m_8 * temp_s1) + (arg2->m_8 * arg_s0));
    arg0->m_c = (f32) ((arg1->m_c * temp_s1) + (arg2->m_c * arg_s0));
}
