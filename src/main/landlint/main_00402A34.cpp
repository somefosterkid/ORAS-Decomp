//! 0x00402A34 sub_main_00402A34
#include "types.h"
#include "main/Unk_sub_main_00402A34_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_00402A34(Unk_sub_main_00402A34_Arg0 *arg0, s32 arg1) {
    u32 var_r2;
    u8 temp_ip;
    u8 var_r3;
    var_r3 = 0;
    var_r2 = 0;
    for (;;) {
        temp_ip = arg0->m_b5[var_r2];
        if (temp_ip != 0) {
            var_r2 += 1;
            var_r3 = temp_ip;
            if (var_r2 < 8U) {
                continue;
            }
        }
        if (var_r3 != arg1) {
            return 0;
        }
        arg0->m_be = 0;
        arg0->m_c0 = 0;
        return 1;
    }
}
