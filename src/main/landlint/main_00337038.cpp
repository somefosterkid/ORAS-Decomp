//! 0x00337038 sub_main_00337038
#include "types.h"
#include "main/Unk_sub_main_00337038_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00128200(...);
extern "C" s32 sub_main_00128318(...);
extern "C" s32 sub_main_001366E8(...);
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);
extern "C" s32 sub_main_00336C2C(...);
extern "C" s32 sub_main_00336C50(...);







extern "C" void sub_main_00337038(Unk_sub_main_00337038_Arg0 *arg0) {
    s32 temp_r0;
    u8 *temp_r5;
    u8 *temp_r6;

    temp_r5 = &arg0->m_4;
    sub_main_00160294(temp_r5);
    if (arg0->m_10 != 0) {
        temp_r6 = &arg0->m_4;
        sub_main_00160294(temp_r6);
        sub_main_00336C2C(&arg0->m_10);
        sub_main_0016035C(temp_r6);
        temp_r0 = sub_main_001366E8();
        sub_main_00128318(temp_r0, sub_main_00128200(temp_r0, 1));
        sub_main_00336C50(&arg0->m_10);
        sub_main_0016035C(temp_r5);
        return;
    }
    sub_main_0016035C(temp_r5);
}
