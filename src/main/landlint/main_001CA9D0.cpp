//! 0x001CA9D0 sub_main_001CA9D0
#include "types.h"
#include "main/sub_main_001CF630.h"
#include "main/Unk_sub_main_001CA9D0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001CBAAC(...);


extern "C" void sub_main_001CA9D0(Unk_sub_main_001CA9D0_Arg0 *arg0, s32 arg1) {
    if (arg0 == 0) {
        return;
    }
    sub_main_001CBAAC(&arg0->m_4, arg1);
    sub_main_001CBAAC(&arg0->m_1c, arg1);
    if (arg0->m_3c & 1) {
        sub_main_001CF630(arg0, arg0->m_0);
    }
}
