//! 0x00491B78 sub_main_00491B78
#include "types.h"
#include "main/sub_main_00490984.h"
#include "main/Unk_sub_main_00491B78_Arg0.h"
#include "main/Unk_sub_main_00491B78_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_00491B78(Unk_sub_main_00491B78_Arg0 *arg0, Unk_sub_main_00491B78_Arg1 *arg1) {
    arg0->m_120 = (s32) arg1->m_1c;
    sub_main_00490984(arg0, arg1);
}
