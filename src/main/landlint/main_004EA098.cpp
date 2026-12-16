//! 0x004EA098 sub_main_004EA098
#include "types.h"
#include "main/Unk_sub_main_004EA098_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003A5F00(...);

extern "C" u16 sub_main_004EA098(Unk_sub_main_004EA098_Arg0 *arg0, s32 arg1, s8 *arg2) {
    u16 temp_r4;

    temp_r4 = arg0->m_74;
    if (temp_r4 != 0) {
        *arg2 = (s8) ((u32) (arg0->m_34 << 6) >> 0x1E);
        sub_main_003A5F00(arg1, &arg0->m_50);
    }
    return temp_r4;
}
