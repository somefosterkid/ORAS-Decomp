//! 0x003C8288 sub_main_003C8288
#include "types.h"
#include "main/Unk_sub_main_003C8288_Arg0_4.h"
#include "main/Unk_sub_main_003C8288_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003C79F8(...);
extern "C" s32 sub_main_0044EA88(...);


extern "C" void sub_main_003C8288(Unk_sub_main_003C8288_Arg0 *arg0) {
    sub_main_0044EA88(sub_main_003C79F8(arg0, arg0->m_4->m_c, 0), 0x3C, 0);
}
