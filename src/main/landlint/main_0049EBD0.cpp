//@flags: fpreg
//! 0x0049EBD0 sub_main_0049EBD0
#include "types.h"
#include "main/Unk_sub_main_0049EBD0.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" void sub_main_0049EBD0(Unk_sub_main_0049EBD0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Unk_sub_main_0049EBD0_14 *temp_r4;
    if (arg0->m_C == 0) {
        arg0->m_C = arg2;
    } else {
        sub_00126174(0, 0, 0);
    }
    if (arg0->m_10 == 0) {
        arg0->m_10 = arg3;
    } else {
        sub_00126174(0, 0, 0);
    }
    temp_r4 = &arg0->m_14;
    arg0->m_14.m_0 = arg1;
    { s32 *rt_0 = temp_r4->m_4; rt_0[0] = 0; rt_0[1] = 1; }
}
