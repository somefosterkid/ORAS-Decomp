//! 0x00482E08 sub_main_00482E08
#include "types.h"
#include "main/Unk_sub_main_00482E08_temp_r0_0.h"
#include "main/Unk_sub_main_00482E08_temp_r0.h"
#include "main/Unk_sub_main_00482E08_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00395FB8(...);

extern "C" s32 sub_main_00482E08(Unk_sub_main_00482E08_Arg0 *arg0) {
    Unk_sub_main_00482E08_temp_r0 *temp_r0;

    if (arg0->m_0 != 0) {
        temp_r0 = arg0->m_10;
        arg0->m_0 = 0U;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
        }
        arg0->m_C = -1;
        arg0->m_10 = 0;
    }
    return sub_main_00395FB8(&arg0->m_7C) - 0x7C;
}
