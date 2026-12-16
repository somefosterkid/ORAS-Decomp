//! 0x001CFE4C sub_main_001CFE4C
#include "types.h"
#include "main/sub_main_0015EBE0.h"
#include "main/sub_main_001D1DC8.h"
#include "main/Unk_sub_main_001CFE4C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_main_001CFE4C(Unk_sub_main_001CFE4C_Arg0 *arg0) {
    Unk_sub_main_001CFE4C_Arg0 *arg0_c = arg0;
    s32 temp_r1;
    u8 *temp_r0;

    temp_r1 = arg0_c->m_14;
    if ((temp_r1 & 2) && (temp_r0 = arg0_c->m_c, (temp_r0 != 0))) {
        if (temp_r1 & 4) {
            sub_main_0015EBE0(temp_r0, arg0_c->m_10);
        }
        sub_main_001D1DC8(arg0_c->m_c);
        arg0_c->m_c = 0;
        arg0_c->m_10 = 0;
        arg0_c->m_14 = (s32) (arg0_c->m_14 & ~2);
    }
    if (arg0_c->m_14 & 1) {
        sub_main_001D1DC8(arg0_c);
    }
}
