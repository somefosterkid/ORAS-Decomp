//! 0x003B303C sub_main_003B303C
#include "types.h"
#include "main/Unk_sub_main_003B303C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllContest/Unk_DllContestUi.h"
extern "C" s32 sub_main_003B305C(s32);


extern "C" void sub_main_003B303C(Unk_sub_main_003B303C_Arg0 *arg0, u32 arg1) {
    if (arg1 >= 4U) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    sub_main_003B305C(arg0->m_c);
}
