//! 0x004EC284 sub_main_004EC284
#include "types.h"
#include "main/Unk_main_struct_004EC284.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_main_0011F074.h"
#include "proto/sub_main_00128768.h"


extern "C" s32 sub_main_004EC284(Unk_main_struct_004EC284 *arg0, s32 arg1, u32 arg2) {
    u32 var_r4 = arg2;
    if (!(arg0->m_4 == 0x2F120F17)) {
        sub_main_0011F074(0, 0, 0);
    }
    if (sub_main_00128768() == var_r4) return 1;
    if (var_r4 > 8U) return 0;
    if (var_r4 == 6 || var_r4 == 0) return 0;
    if (var_r4 >= 7U) var_r4 -= 1;
    u16 temp_r0 = (((arg1 - 1) * 7) + var_r4) - 1;
    u8 *bits = &arg0->m_404;
    return (bits[temp_r0 >> 3] & (1 << (temp_r0 & 7))) != 0;
}
