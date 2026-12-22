//! 0x004094F0 sub_main_004094F0
#include "types.h"
#include "main/sub_main_0014EA9C.h"
#include "main/Unk_sub_main_004094F0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_004094F0(Unk_sub_main_004094F0_Arg0 *arg0, u32 arg1, s32 arg2) {
    s32 temp_r2;

    if (arg1 < 5U) {
        temp_r2 = arg2 + 1;
        if ((u32) (temp_r2 - 1) < 3U) {
            arg0[arg1].m_38 = temp_r2;
            return;
        }
    }
    sub_main_0014EA9C(0, 0, 0);
}
