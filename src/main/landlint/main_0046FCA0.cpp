//! 0x0046FCA0 sub_main_0046FCA0
#include "types.h"
#include "proto/sub_main_003C5108.h"
#include "main/Unk_sub_main_0046FCA0_temp_r0_0.h"
#include "main/Unk_sub_main_0046FCA0_temp_r0.h"
#include "main/Unk_sub_main_0046FCA0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_0046FCA0(Unk_sub_main_0046FCA0_Arg0 *arg0) {
    Unk_sub_main_0046FCA0_temp_r0 *temp_r0;

    if (arg0->m_341 != 0) {
        arg0->m_34c = 0;
        arg0->m_350 = 0;
        temp_r0 = arg0->m_20;
        temp_r0->m_0->m_18((u8 *)temp_r0, temp_r0->m_4a);
        if (arg0->m_428 != 0) {
            sub_main_003C5108(arg0->m_428);
        }
    }
}
