//! 0x001E7AF0 sub_main_001E7AF0
#include "types.h"
#include "main/Unk_sub_main_001E7AF0_temp_r0.h"
#include "main/Unk_sub_main_001E7AF0_Arg0.h"
#include "main/Unk_sub_main_001E7AF0_Arg1.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_001E7AF0(Unk_sub_main_001E7AF0_Arg0 *arg0, Unk_sub_main_001E7AF0_Arg1 *arg1) {
    Unk_sub_main_001E7AF0_temp_r0 *temp_r0;

    arg0->m_200->m_3 = 1;
    temp_r0 = arg0->m_200;
    CopyBlockTo<u32, 3>((u32 *) &temp_r0->m_4, (const u32 *) &arg1->m_0);
}
