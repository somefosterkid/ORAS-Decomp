//! 0x004CAEE0 sub_main_004CAEE0
#include "types.h"
#include "main/Unk_sub_main_004CAEE0_Arg0_0.h"
#include "main/Unk_sub_main_004CAEE0_Arg0.h"
#include "main/Unk_sub_main_004CAEE0_Arg1.h"
#include "main/Unk_sub_main_004CAEE0_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_004CAEE0(Unk_sub_main_004CAEE0_Arg0 *arg0, Unk_sub_main_004CAEE0_Arg1 *arg1) {
    Unk_sub_main_004CAEE0_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_004CAEE0_temp_r0 *)(arg0->m_0->m_28(arg0));
    arg1->m_0 = (s32) temp_r0->m_58;
    arg1->m_4 = (s32) temp_r0->m_68;
    arg1->m_8 = (s32) temp_r0->m_78;
}
