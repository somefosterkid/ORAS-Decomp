//! 0x003A0A70 sub_main_003A0A70
#include "types.h"
#include "main/Unk_sub_main_003A0A70_Arg0_0.h"
#include "main/Unk_sub_main_003A0A70_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003A15CC(u8 *);

extern "C" s32 sub_main_003A0A70(Unk_sub_main_003A0A70_Arg0 *arg0) {
    arg0->m_0->m_30((u8 *)arg0);
    s32 r = sub_main_003A15CC(&arg0->m_74);
    if (r != 0) {
        arg0->m_a8 = 0;
    }
    return r;
}
