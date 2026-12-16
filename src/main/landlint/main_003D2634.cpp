//! 0x003D2634 sub_main_003D2634
#include "types.h"
#include "proto/sub_main_003D7FD8.h"
#include "proto/sub_main_0019C348.h"
#include "main/Unk_sub_main_003D2634_temp_r1.h"
#include "main/Unk_sub_main_003D2634_Arg0.h"
#include "main/Unk_sub_main_003D2634_Arg1_48.h"
#include "main/Unk_sub_main_003D2634_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00139DA4(...);



extern "C" void sub_main_003D2634(Unk_sub_main_003D2634_Arg0 *arg0, Unk_sub_main_003D2634_Arg1 *arg1) {
    Unk_sub_main_003D2634_temp_r1 *temp_r1;

    temp_r1 = arg0->m_4;
    if ((temp_r1->m_42 == 0) && (temp_r1->m_40 == 0) && (arg0->m_c == 1)) {
        sub_main_003D7FD8(arg1->m_48->m_174, arg1, 0);
    } else if (arg0->m_e == 1) {
        sub_main_0019C348(arg1, 0);
    }
    if (arg0->m_4 != 0) {
        sub_main_00139DA4(arg0->m_4);
        arg0->m_4 = 0;
    }
}
