//! 0x004E7268 sub_main_004E7268
#include "types.h"
#include "main/Unk_sub_main_004E7268_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" u32 sub_main_004E7268(Unk_sub_main_004E7268_Arg0 *arg0) {
    u32 var_r0;
    u8 temp_r1;
    u8 temp_r2;
    u8 var_r2;
    temp_r2 = arg0->m_c3;
    temp_r1 = arg0->m_5a;
    if (!((temp_r2 != 0) && (temp_r2 != 3))) {
        if ((temp_r1 != 0x1A) && (temp_r1 != 0x1B)) {
            var_r2 = (u8) arg0->m_50;
        } else {
            var_r2 = (u8) ((u32) (arg0->m_5c << 0x13) >> 0x18);
        }
        if (var_r2 == 0xF0) {
            return (u32) var_r2;
        }
    }
    if ((temp_r1 != 0x1A) && (temp_r1 != 0x1B)) {
        var_r0 = arg0->m_50 << 0x10;
    } else {
        var_r0 = arg0->m_5c << 0xB;
    }
    return var_r0 >> 0x18;
}
