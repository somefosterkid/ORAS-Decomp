//! DllTitle:0x0001CFA0 sub_DllTitle_0001CFA0
#include "types.h"
#include "DllTitle/Unk_sub_DllTitle_0001CFA0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllTitle_00019750(...);
extern "C" s32 sub_DllTitle_0001AD70(...);


extern "C" s32 sub_DllTitle_0001CFA0(Unk_sub_DllTitle_0001CFA0_Arg0 *arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        return 1;
    }
    if (sub_DllTitle_0001AD70(arg0->m_4, arg1, arg2, 0) == 0) {
        return 0x13;
    }
    if (sub_DllTitle_00019750(arg0->m_4) == 0) {
        return 9;
    }
    return 0;
}
