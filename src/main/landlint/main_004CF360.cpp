//! 0x004CF360 sub_main_004CF360
#include "types.h"
#include "main/Unk_sub_main_004CF360_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0014E278(...);

extern "C" s32 sub_main_004CF360(Unk_sub_main_004CF360_Arg0 *arg0, s32 arg1, s32 arg2) {
    if ((arg0->m_c != 0) && (arg2 != 0)) {
        return sub_main_0014E278(arg1, arg0->m_4, arg2);
    }
    return 0;
}
