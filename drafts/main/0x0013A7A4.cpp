//! 0x0013A7A4 sub_main_0013A7A4
// fuzzy twin of 0x00330A1C sub_main_00330A1C (tools/g6/fuzzytwin.py, similarity 0.917)
#include "types.h"
#include "main/Unk_sub_main_00330A1C_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_0016035C(...);


extern "C" void sub_main_0013A7A4(s32 arg0, Unk_sub_main_00330A1C_Arg1 *arg1) {
    u8 *temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = &arg1->m_184;
    sub_main_00160294(temp_r5);
    arg1->m_180 = arg0;
    sub_0016035C(temp_r5);
}