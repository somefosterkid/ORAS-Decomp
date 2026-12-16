//! 0x00371F80 sub_main_00371F80
#include "types.h"
#include "main/Unk_sub_main_00371F80_temp_r0_0.h"
#include "main/Unk_sub_main_00371F80_temp_r0.h"
#include "main/Unk_sub_main_00371F80_temp_r4.h"
#include "main/Unk_sub_main_00371F80_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0014D650(...);

extern "C" void sub_main_00371F80(Unk_sub_main_00371F80_Arg0 *arg0) {
    Unk_sub_main_00371F80_temp_r0 *temp_r0;
    Unk_sub_main_00371F80_temp_r4 *temp_r4;

    temp_r4 = arg0->m_4;
    if (temp_r4->m_5 == 0) {
        sub_main_0014D650(temp_r4);
        temp_r0 = temp_r4->m_10;
        temp_r0->m_0->m_34((u8 **)temp_r0, temp_r4->m_B8);
    }
}
