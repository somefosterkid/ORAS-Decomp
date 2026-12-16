//! 0x001E7BB4 sub_main_001E7BB4
#include "types.h"
#include "main/Unk_sub_main_001E7BB4_temp_r0_0.h"
#include "main/Unk_sub_main_001E7BB4_temp_r0.h"
#include "main/Unk_sub_main_001E7BB4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001E7790(...);
extern "C" s32 sub_main_0045E0D8(...);


extern "C" s32 sub_main_001E7BB4(Unk_sub_main_001E7BB4_Arg0 *arg0) {
    u8 sp0;
    Unk_sub_main_001E7BB4_temp_r0 *temp_r0;

    if (sub_main_0045E0D8(arg0->m_4, &sp0) == 0) {
        return 1;
    }
    if (sp0 != 0) {
        return 6;
    }
    temp_r0 = arg0->m_0;
    if (temp_r0->m_0->m_18((u8 **)temp_r0, 0) != 1) {
        return 5;
    }
    sub_main_001E7790(arg0);
    arg0->m_1c3 = 1;
    return 0;
}
