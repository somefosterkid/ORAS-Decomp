//! 0x00400D78 sub_main_00400D78
#include "types.h"
#include "main/Unk_sub_main_00400D78_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0014EA9C(...);

extern "C" void sub_main_00400D78(Unk_sub_main_00400D78_Arg0 *arg0) {
    if (arg0->m_10 == 0) {
        arg0->m_10 = 1U;
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
