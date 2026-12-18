//! 0x00164D14 sub_main_00164D14
#include "types.h"
#include "main/sub_main_00164EF0.h"
#include "main/sub_main_00174388.h"
#include "main/Unk_sub_main_00164D14_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_main_00164D14(Unk_sub_main_00164D14_Arg0 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    sub_main_00174388(sub_main_00164EF0(), arg0);
    temp_r1 = arg0->m_8;
    if (!(temp_r1 & 0x70)) {
        arg0->m_8 = -1;
    } else {
        if (!(temp_r1 & 0x20)) {
            arg0->m_4 = (s32) arg0->m_0;
        }
        arg0->m_8 = (s32) (temp_r1 & 7);
    }
    arg0->m_18 = (s32) (arg0->m_18 & 7);
    if (arg0->m_0 == 0) {
        arg0->m_8 = -1;
    }
    if (arg0->m_4 == 0) {
        arg0->m_8 = -1;
    }
    temp_r1_2 = arg0->m_10;
    if (temp_r1_2 == 0) {
        arg0->m_18 = -1;
    }
    arg0->m_14 = temp_r1_2;
}
