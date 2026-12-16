//! 0x0017B404 sub_main_0017B404
#include "types.h"
#include "main/Unk_sub_main_0017B404_temp_r0.h"
#include "main/Unk_sub_main_0017B404_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_0017B404(Unk_sub_main_0017B404_Arg0 *arg0) {
    s32 (*temp_r3)(u8 *, s32, s32);
    u8 temp_r0_2;
    Unk_sub_main_0017B404_temp_r0 *temp_r0;

    if ((arg0->m_14 != 0) && (arg0->m_16 != 0)) {
        if (arg0->m_0 != 0) {
            temp_r0 = arg0->m_1C;
            if (temp_r0 != 0) {
                temp_r0_2 = temp_r0->m_11;
                if ((temp_r0_2 != 1) && (temp_r0_2 != 2)) {
                    temp_r3 = arg0->m_C;
                    if (temp_r3 != 0) {
                        temp_r3((u8 *)arg0, 0, arg0->m_10);
                    }
                    arg0->m_16 = 0U;
                    arg0->m_15 = 0;
                }
            }
        }
    }
}
