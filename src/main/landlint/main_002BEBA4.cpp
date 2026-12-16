//! 0x002BEBA4 sub_main_002BEBA4
#include "types.h"
#include "main/sub_main_00183FA0.h"
#include "main/Unk_sub_main_002BEBA4_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_main_002BEBA4(s32 arg0, Unk_sub_main_002BEBA4_Arg1 *arg1) {
    Unk_sub_main_002BEBA4_Arg1 *arg1_c = arg1;
    arg1_c->m_0 = 1;
    arg1_c->m_1 = 2;
    arg1_c->m_2 = 0;
    sub_main_00183FA0(&arg1_c->m_4, arg0 + 0x2C00 + 0x2C8, 0xC);
    return 0x10;
}
