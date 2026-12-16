//@flags: O2
//! 0x0038CAF0 sub_main_0038CAF0
#include "types.h"
#include "main/Unk_sub_main_0038CAF0_temp_r4.h"
#include "main/Unk_sub_main_0038CAF0_Arg0.h"
#include "main/Unk_sub_main_0038CAF0_temp_r6_0.h"
#include "main/Unk_sub_main_0038CAF0_temp_r6.h"
#include "main/Unk_sub_main_0038CAF0_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_002FD03C(...);
extern "C" s32 sub_main_00374F64(...);



extern "C" void sub_main_0038CAF0(Unk_sub_main_0038CAF0_Arg0 *arg0, Unk_sub_main_0038CAF0_Arg1 *arg1, s32 arg2) {
    Unk_sub_main_0038CAF0_temp_r6 *temp_r6;
    Unk_sub_main_0038CAF0_temp_r4 *temp_r4;

    temp_r4 = arg0->m_3c;
    switch (arg2) {                                 /* irregular */
    case 0xF2:
        sub_main_00374F64(temp_r4);
        break;
    case 0xF1:
        temp_r6 = arg1->m_10;
        sub_00126174(temp_r4->m_18);
        temp_r6->m_0->m_10((u8 **)temp_r6, temp_r4->m_18);
        sub_main_002FD03C(temp_r4->m_18);
        sub_main_00374F64(temp_r4, arg1);
        break;
    }
    arg1->m_4 = 2;
    arg1->m_8 = 0xF0;
}
