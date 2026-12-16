//! DllFieldDemo:0x000006B0 sub_DllFieldDemo_000006B0
#include "types.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_000006B0_Arg0_14_0.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_000006B0_Arg0_14.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_000006B0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllFieldDemo_000006B0(Unk_sub_DllFieldDemo_000006B0_Arg0 *arg0) {
    if (arg0->m_14->m_0->m_28 == 1) {
        arg0->m_10 = 5;
        return 2;
    }
    return 3;
}
