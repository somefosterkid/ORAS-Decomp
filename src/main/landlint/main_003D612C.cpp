//! 0x003D612C sub_main_003D612C
#include "types.h"
#include "main/Unk_sub_main_003D612C_Arg0_0.h"
#include "main/Unk_sub_main_003D612C_Arg0.h"
#include "main/Unk_sub_main_003D612C_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00113548(...);

extern "C" void sub_main_003D612C(Unk_sub_main_003D612C_Arg0 *arg0, Unk_sub_main_003D612C_Arg1 *arg1) {
    u8 temp_r1;

    arg0->m_0 = arg1->m_1C;
    sub_main_00113548(&arg0->m_4);
    arg0->m_3C = 0;
    arg0->m_40 = 0;
    arg0->m_41 = 0;
    temp_r1 = arg0->m_0->m_30;
    arg0->m_43 = temp_r1;
    arg0->m_44 = temp_r1;
    arg0->m_42 = 0;
    arg0->m_45 = 0;
    arg0->m_48 = 0;
    arg0->m_58 = 3;
    arg0->m_59 = 0;
    arg0->m_5A = 1;
}
