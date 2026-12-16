//! 0x0040493C sub_main_0040493C
#include "types.h"
#include "main/Unk_sub_main_0040493C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_0040493C(Unk_sub_main_0040493C_Arg0 *arg0, f32 arg_s0) {
    f32 temp_s0;

    temp_s0 = arg0->m_6C + arg_s0;
    arg0->m_6C = temp_s0;
    if (temp_s0 >= 18.0f) {
        return 1;
    }
    return 0;
}
