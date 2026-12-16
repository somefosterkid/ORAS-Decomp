//! 0x0043B570 sub_main_0043B570
#include "types.h"
#include "main/Unk_sub_main_0043B570_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0043B040(...);

extern "C" s32 sub_main_0043B570(Unk_sub_main_0043B570_Arg0 *arg0, s32 arg1, s32 arg2) {
    if ((s32) (sub_main_0043B040(arg0, arg0->m_4, arg1, arg2, 1) & 0x80000000) >= 0) {
        return 1;
    }
    return 0;
}
