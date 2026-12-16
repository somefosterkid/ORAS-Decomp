//! 0x00448C18 sub_main_00448C18
#include "types.h"
#include "main/Unk_sub_main_00448C18_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);


extern "C" void sub_main_00448C18(Unk_sub_main_00448C18_Arg0 *arg0) {
    u8 *temp_r5;

    temp_r5 = &arg0->m_2C;
    sub_main_00160294(temp_r5);
    arg0->m_14 = 1;
    sub_main_0016035C(temp_r5);
}
