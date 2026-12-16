//! 0x0044D414 sub_main_0044D414
#include "types.h"
#include "proto/sub_main_00115904.h"
#include "main/sub_main_004CF15C.h"
#include "main/Unk_sub_main_0044D414_temp_r4.h"
#include "Unk_MainState.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;







extern "C" s32 sub_main_0044D414(void) {
    s32 temp_r5;
    s32 var_r0;
    Unk_sub_main_0044D414_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_main_0044D414_temp_r4 *)(data_005F4F88.m_10);
    temp_r5 = sub_main_004CF15C(temp_r4->m_4, sub_main_00115904(0x40001));
    var_r0 = sub_main_004CF15C(temp_r4->m_4, sub_main_00115904(0x40000)) + temp_r5;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
