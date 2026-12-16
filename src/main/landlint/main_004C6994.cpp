//! 0x004C6994 sub_main_004C6994
#include "types.h"
#include "main/Unk_sub_main_004C6994_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);
extern "C" u8 *sub_main_004C9138(...);


extern "C" s32 sub_main_004C6994(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    Unk_sub_main_004C6994_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_004C6994_temp_r0 *)sub_main_004C9138(arg1, arg2);
    if (temp_r0 != 0) {
        var_r0 = temp_r0->m_B7 & 1;
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        return var_r0;
    }
    sub_00126174(0, 0, 0);
    return 0;
}
