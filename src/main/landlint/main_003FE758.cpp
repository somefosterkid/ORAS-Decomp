//! 0x003FE758 sub_main_003FE758
#include "types.h"
#include "main/Unk_sub_main_003FE758_temp_r0_0.h"
#include "main/Unk_sub_main_003FE758_temp_r0.h"
#include "main/Unk_sub_main_003FE758_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdaPv(...);
extern "C" s32 sub_00126174(...);


extern "C" s32 sub_main_003FE758(Unk_sub_main_003FE758_Arg0 *arg0) {
    Unk_sub_main_003FE758_temp_r0 *temp_r0;

    temp_r0 = arg0->m_134;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_134 = 0;
    }
    if (arg0->m_14 != 0) {
        _ZdaPv();
        arg0->m_14 = 0;
    }
    return sub_00126174(&arg0->m_140) - 0x140;
}
