//! 0x004E503C sub_main_004E503C
#include "types.h"
#include "main/Unk_sub_main_004E503C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004E503C(Unk_sub_main_004E503C_Arg0 *arg0, u32 arg1, u32 arg2) {
    if (((u32) arg0->m_E > arg1) && ((u32) arg0->m_10 > arg2)) {
        return 1;
    }
    return 0;
}
