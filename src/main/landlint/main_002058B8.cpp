//! 0x002058B8 sub_main_002058B8
#include "types.h"
#include "main/Unk_sub_main_002058B8_var_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_00184910(...);
extern "C" u8 *sub_main_00241C50(...);


extern "C" void sub_main_002058B8(s32 arg0) {
    Unk_sub_main_002058B8_var_r0 *var_r0;

    var_r0 = (Unk_sub_main_002058B8_var_r0 *)sub_main_00184910(0x128);
    if (var_r0 != 0) {
        var_r0 = (Unk_sub_main_002058B8_var_r0 *)sub_main_00241C50();
    }
    var_r0->m_4 = arg0;
}
