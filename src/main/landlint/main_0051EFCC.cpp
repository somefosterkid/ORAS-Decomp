//! 0x0051EFCC sub_main_0051EFCC
#include "types.h"
#include "main/Unk_sub_main_0051EFCC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001CF360(...);
extern "C" s32 sub_main_001D0130(...);
extern "C" s32 sub_main_001D1DC8(...);
extern "C" s32 sub_main_001D1E0C(...);




extern s32 data_005AFEA4;

extern "C" s32 sub_main_0051EFCC(Unk_sub_main_0051EFCC_Arg0 *arg0) {
    s32 temp_r0;

    if (arg0 != 0) {
        temp_r0 = sub_main_001D1E0C(&arg0->m_30, -1, 0x26, &data_005AFEA4, 0xBA);
        if (temp_r0 > 0) {
            if (arg0->m_10 != 0) {
                sub_main_001CF360();
            }
        } else if (temp_r0 == 0) {
            if (arg0->m_18 != 0) {
                sub_main_001D1DC8();
                arg0->m_18 = 0;
            }
            if (arg0->m_4 != 0) {
                sub_main_001D0130();
            }
            sub_main_001D1DC8(arg0);
        }
    }
    return 0;
}
