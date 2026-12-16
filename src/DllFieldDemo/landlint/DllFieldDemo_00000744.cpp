//! DllFieldDemo:0x00000744 sub_DllFieldDemo_00000744
#include "types.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_00000744_temp_r4.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_00000744_Arg0_14.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_00000744_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllFieldDemo_000001C8(...);
extern "C" s32 sub_DllFieldDemo_000001D0(...);


extern "C" s32 sub_DllFieldDemo_00000744(Unk_sub_DllFieldDemo_00000744_Arg0 *arg0) {
    s32 temp_r5;
    Unk_sub_DllFieldDemo_00000744_temp_r4 *temp_r4;

    temp_r4 = arg0->m_14->m_0;
    temp_r5 = sub_DllFieldDemo_000001C8(temp_r4->m_14);
    if (sub_DllFieldDemo_000001D0(temp_r4->m_b8) & temp_r5) {
        return 4;
    }
    return 1;
}
