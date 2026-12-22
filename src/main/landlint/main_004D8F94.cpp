//! 0x004D8F94 sub_main_004D8F94
#include "types.h"
#include "main/sub_main_003C769C.h"
#include "main/Unk_main_struct_004D8F94.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




//! 0x004D8F94 sub_main_004D8F94
extern "C" u16 sub_main_004D8F94(Unk_main_struct_004D8F94 *arg0, s32 arg1, s32 arg2, s32 arg3) {
  s32 arg2_c71 = arg2;
  s32 arg2_l = arg2_c71;
  s32 arg3_l = arg3;
    s32 arg3_c = arg3_l;
    s32 var_r5;
    u16 temp_r6;
    u16 var_r4;

    if ((var_r5 = arg0->m_c) != 0) {
        temp_r6 = arg0->m_2;
        var_r4 = 0;
        while ((u32) var_r4 < (u32) temp_r6) {
            if (sub_main_003C769C(var_r5, arg1, arg2_l, arg3_c) != 0xFFFF) {
                return var_r4;
            }
            var_r5 += 0x14;
            var_r4 += 1;
        }
    }
    return 0xFFFFU;
}
