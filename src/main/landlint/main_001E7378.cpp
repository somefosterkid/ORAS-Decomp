//! 0x001E7378 sub_main_001E7378
#include "types.h"
#include "main/Unk_sub_main_001E7378_temp_r0_2_0.h"
#include "main/Unk_sub_main_001E7378_temp_r0_2.h"
#include "main/Unk_sub_main_001E7378_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001E7790(...);
extern "C" s32 sub_main_0045D554(...);


extern "C" s32 sub_main_001E7378(Unk_sub_main_001E7378_Arg0 *arg0, s32 arg1) {
    s32 temp_r0;
    Unk_sub_main_001E7378_temp_r0_2 *temp_r0_2;

    if (sub_main_0045D554(arg0->m_4, arg1, arg0->m_0) != 0) {
        return 2;
    }
    temp_r0_2 = arg0->m_0;
    temp_r0 = temp_r0_2->m_0->m_18((u8 **)temp_r0_2, 0);
    if (temp_r0 == 1) {
        sub_main_001E7790(arg0);
        arg0->m_1c3 = 1;
    }
    return temp_r0;
}
