//@flags: O2
//! DllBattle:0x000A56D8 sub_DllBattle_000A56D8
// fuzzy twin of 0x0033F050 sub_main_0033F050 (tools/g6/fuzzytwin.py, similarity 0.200)
#include "types.h"
#include "main/Unk_sub_main_0033F050_temp_r0.h"
#include "main/Unk_sub_main_0033F050_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00000798(...);

extern "C" s32 sub_DllBattle_000A56D8(Unk_sub_main_0033F050_Arg0 *arg0, s32 arg1) {
    Unk_sub_main_0033F050_temp_r0 *temp_r0;

    temp_r0 = arg0->m_24;
    if ((temp_r0 != 0) && (((arg1 != 0) && (temp_r0->m_29 == 0)) || ((temp_r0->m_8 != 0) && (sub_DllBattle_00000798() != 0)))) {
        return 0;
    }
    return 1;
}