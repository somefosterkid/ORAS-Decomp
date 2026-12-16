//! 0x004EA0D0 sub_main_004EA0D0
#include "types.h"
#include "main/Unk_sub_main_004EA0D0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern u8 data_0058DD08;

//! 0x004EA0D0 sub_main_004EA0D0
extern "C" u32 sub_main_004EA0D0(Unk_sub_main_004EA0D0_Arg0 *arg0, s32 arg1) {
    u32 temp_r1;
    u32 var_r0;
    u32 var_r2;
    int var_r3;

    var_r2 = arg0->m_14;
    var_r3 = 0;
    if (var_r2 != 0) {
        do {
            if (var_r2 & 1) {
                var_r3 += 1;
            }
            var_r2 = var_r2 >> 1;
        } while (var_r2 != 0);
    }
    var_r0 = arg0->m_10;
    u8 var_r3_t36 = var_r3;
    temp_r1 = *(&data_0058DD08 + var_r3_t36) * arg1 * 4;
    if (var_r0 > temp_r1) {
        var_r0 = temp_r1;
    }
    return var_r0;
}
