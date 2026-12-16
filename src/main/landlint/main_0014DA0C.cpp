//! 0x0014DA0C sub_main_0014DA0C
#include "types.h"
#include "main/Unk_sub_main_0014DA0C_temp_r0.h"
#include "main/Unk_sub_main_0014DA0C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001681C8(...);

extern "C" void sub_main_0014DA0C(Unk_sub_main_0014DA0C_Arg0 *arg0) {
    Unk_sub_main_0014DA0C_temp_r0 *temp_r0;

    temp_r0 = arg0->m_4C;
    if ((temp_r0 != 0) && (temp_r0->m_10 != 0)) {
        sub_main_001681C8();
    }
}
