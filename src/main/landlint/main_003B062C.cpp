//! 0x003B062C sub_main_003B062C
#include "types.h"
#include "main/Unk_sub_main_003B062C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_004166A0(...);
extern "C" s32 sub_main_00416524(...);


extern "C" void sub_main_003B062C(Unk_sub_main_003B062C_Arg0 *arg0) {
    if ((arg0->m_4 != 0) || (arg0->m_4 = 1U, sub_main_00416524(), (arg0->m_4 != 0))) {
        sub_main_004166A0();
    }
}
