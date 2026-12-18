//! 0x001451D8 sub_main_001451D8
#include "types.h"
#include "main/Unk_sub_main_001451D8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" f32 sub_main_001451D8(Unk_sub_main_001451D8_Arg0 *arg0) {
    f32 temp_s1;
    f32 var_s0;
    s32 temp_r1;
    s32 temp_r2;

    var_s0 = arg0->m_4;
    temp_r1 = arg0->m_8;
    temp_r2 = arg0->m_c;
    if (temp_r2 < temp_r1) {
        temp_s1 = arg0->m_0;
        var_s0 = (((var_s0 - temp_s1) * (f32) temp_r2) / (f32) temp_r1) + temp_s1;
    }
    return var_s0;
}
