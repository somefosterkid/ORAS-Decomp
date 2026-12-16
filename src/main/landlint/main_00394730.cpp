//! 0x00394730 sub_main_00394730
#include "types.h"
#include "main/Unk_sub_main_00394730_temp_r0_0.h"
#include "main/Unk_sub_main_00394730_temp_r0.h"
#include "main/Unk_sub_main_00394730_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003A00AC(...);

extern "C" void sub_main_00394730(Unk_sub_main_00394730_Arg0 *arg0) {
    Unk_sub_main_00394730_temp_r0 *temp_r0;

    temp_r0 = arg0->m_8c;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_8c = 0;
    }
    arg0->m_80 = 0;
    arg0->m_84 = 0;
    arg0->m_88 = 0;
    sub_main_003A00AC(arg0);
}
