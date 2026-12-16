//! 0x00105DE2 sub_main_00105DE2
//@flags: thumb
#include "types.h"
#include "main/Unk_sub_main_00105DE2_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00105DE2(Unk_sub_main_00105DE2_Arg0 *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r2_c;
    s32 var_r2;

    temp_r2 = arg0->m_10;
    temp_r2_c = temp_r2;
    if (arg1 != 0) {
        var_r2 = temp_r2_c | 4;
    } else {
        var_r2 = temp_r2_c & ~4;
    }
    arg0->m_10 = var_r2;
}
