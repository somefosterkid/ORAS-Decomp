//! 0x00464560 sub_main_00464560
#include "types.h"
#include "main/Unk_sub_main_00464560_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00464560(Unk_sub_main_00464560_Arg0 *arg0, s32 arg1) {
    u16 temp_r1;
    u16 var_r1;

    temp_r1 = arg0->m_1a8;
    if (!(arg1 == 0)) {
      var_r1 = temp_r1 | 2;
      { arg0->m_1a8 = var_r1; return; }
    }
    var_r1 = temp_r1 & ~2;
    arg0->m_1a8 = var_r1;
    return;
}
