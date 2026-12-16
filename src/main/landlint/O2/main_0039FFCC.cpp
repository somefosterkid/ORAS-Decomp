//@flags: O2
//! 0x0039FFCC sub_main_0039FFCC
#include "types.h"
#include "main/sub_main_0038CE64.h"
#include "main/Unk_sub_main_0039FFCC_Arg0_0.h"
#include "main/Unk_sub_main_0039FFCC_temp_r0_2.h"
#include "main/Unk_sub_main_0039FFCC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_0039FFCC(Unk_sub_main_0039FFCC_Arg0 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;
    Unk_sub_main_0039FFCC_temp_r0_2 *temp_r0_2;

    if (arg0->m_0->m_18((u8 *)arg0) != arg1) {
        temp_r0 = arg0->m_28;
        if (arg1 != 0) {
            var_r0 = temp_r0 | 1;
        } else {
            var_r0 = temp_r0 & ~1;
        }
        arg0->m_28 = var_r0;
        temp_r0_2 = arg0->m_24;
        if (temp_r0_2 != 0) {
            sub_main_0038CE64(temp_r0_2->m_1c, arg0);
        }
    }
}
