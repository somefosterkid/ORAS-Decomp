//! 0x00359F7C sub_main_00359F7C
#include "types.h"
#include "main/Unk_sub_main_00359F7C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00359F7C(Unk_sub_main_00359F7C_Arg0 *arg0, f32 arg_s0, f32 arg_s1, f32 arg_s2, f32 arg_s3) {
    arg0->m_54 = arg_s0;
    arg0->m_58 = arg_s1;
    arg0->m_5C = (f32) (arg_s2 - 1.0f);
    arg0->m_60 = (f32) (arg_s3 + 1.0f);
}
