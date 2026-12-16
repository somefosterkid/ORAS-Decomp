//! DllContest:0x00011AD4 sub_DllContest_00011AD4
#include "types.h"
#include "DllContest/Unk_sub_DllContest_00011AD4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllContest_00000710(...);
extern "C" s32 sub_DllContest_00000718(...);
extern "C" s32 sub_DllContest_00010D30(...);
extern "C" s32 sub_DllContest_00011048(...);




extern "C" void sub_DllContest_00011AD4(Unk_sub_DllContest_00011AD4_Arg0 *arg0) {
    s32 temp_r0;

    if (arg0->m_28 != 0) {
        sub_DllContest_00000710(arg0->m_20);
        temp_r0 = arg0->m_25c;
        switch (temp_r0) {                          /* irregular */
        case 1:
            sub_DllContest_00010D30(arg0);
            break;
        case 0:
            sub_DllContest_00011048(arg0);
            break;
        }
        sub_DllContest_00000718(arg0->m_1c);
    }
}
