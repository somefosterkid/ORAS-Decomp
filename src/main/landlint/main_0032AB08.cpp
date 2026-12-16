//! 0x0032AB08 sub_main_0032AB08
#include "types.h"
#include "main/Unk_sub_main_0032AB08_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00165F10(void *a0);

extern "C" s32 sub_main_0032AB08(Unk_sub_main_0032AB08_Arg0 *arg0) {
    s32 temp_r4;

    if (arg0->m_18 == 0) {
        return 0;
    }
    temp_r4 = arg0->m_1c - 0x1C;
    sub_main_00165F10(&arg0->m_18);
    return temp_r4;
}
