//! 0x00484D10 sub_main_00484D10
#include "types.h"
#include "main/Unk_main_struct_00484D10.h"
#include "main/Unk_main_struct_00484D10_0.h"
#include "main/Unk_main_struct_00484D10_0_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" Unk_main_struct_00484D10 *sub_main_00484D10(Unk_main_struct_00484D10 *arg0, s32 arg1, Unk_main_struct_00484D10_0 *arg2) {
    arg0->m_0 = arg2;
    {
        s8 *at_1 = (s8 *)(&arg0->m_4);
        *at_1 = 0;
    }
    arg0->m_8 = 0;
    arg0->m_c = 1;
    arg2->m_0->m_c((u8 **)arg2, arg1, 0);
    return arg0;
}
