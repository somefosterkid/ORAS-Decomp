//! 0x004603B0 sub_main_004603B0
#include "types.h"
#include "main/Unk_sub_main_004603B0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);


extern "C" void sub_main_004603B0(Unk_sub_main_004603B0_Arg0 *arg0) {
    u8 *temp_r5;

    temp_r5 = &arg0->m_304;
    sub_main_00160294(temp_r5);
    arg0->m_300 = 0;
    arg0->m_310 = 0;
    sub_main_0016035C(temp_r5);
}
