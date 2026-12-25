//! 0x0014DA54 sub_main_0014DA54
// fuzzy twin of 0x0014DA0C sub_main_0014DA0C (tools/g6/fuzzytwin.py, similarity 0.522)
#include "types.h"
#include "proto/sub_main_001681C8.h"
#include "main/Unk_sub_main_0014DA0C_temp_r0.h"
#include "main/Unk_sub_main_0014DA0C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_0014DA54(Unk_sub_main_0014DA0C_Arg0 *arg0, f32 arg1) {
    Unk_sub_main_0014DA0C_temp_r0 *temp_r0;

    temp_r0 = arg0->m_4c;
    if ((temp_r0 != 0) && (temp_r0->m_10 != 0)) {
        sub_main_001681C8(temp_r0->m_10, arg1);
    }
}