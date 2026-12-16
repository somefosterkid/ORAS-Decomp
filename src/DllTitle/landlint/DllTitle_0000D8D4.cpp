//! DllTitle:0x0000D8D4 sub_DllTitle_0000D8D4
#include "types.h"
#include "DllTitle/Unk_sub_DllTitle_0000D8D4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllTitle_0000D8D4(Unk_sub_DllTitle_0000D8D4_Arg0 *arg0, u32 arg1) {
    s32 temp_r2;

    temp_r2 = arg0->m_8;
    if (!((u32) (arg0->m_4 - temp_r2) >= arg1)) {
        return 0;
    }
        arg0->m_8 = (s32) (arg1 + temp_r2);
        return 1;
    return 0;
}
