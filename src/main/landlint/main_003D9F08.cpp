//! 0x003D9F08 sub_main_003D9F08
#include "types.h"
#include "main/Unk_sub_main_003D9F08_temp_r0_0.h"
#include "main/Unk_sub_main_003D9F08_temp_r0.h"
#include "main/Unk_sub_main_003D9F08_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);

extern "C" s32 sub_main_003D9F08(Unk_sub_main_003D9F08_Arg0 *arg0) {
    Unk_sub_main_003D9F08_temp_r0 *temp_r0;

    if (arg0->m_0 == 0) {
        temp_r0 = arg0->m_4;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
        }
        arg0->m_4 = 0;
    }
    return sub_00126174(&arg0->m_8) - 8;
}
