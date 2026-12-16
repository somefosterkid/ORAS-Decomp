//! DllPoke3Select:0x00004920 sub_DllPoke3Select_00004920
#include "types.h"
#include "DllPoke3Select/sub_DllPoke3Select_000001D4.h"
#include "DllPoke3Select/sub_DllPoke3Select_000002F4.h"
#include "DllPoke3Select/Unk_sub_DllPoke3Select_00004920_temp_r0.h"
#include "DllPoke3Select/Unk_sub_DllPoke3Select_00004920_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_DllPoke3Select_00004920(Unk_sub_DllPoke3Select_00004920_Arg0 *arg0) {
    u8 temp_r1;
    Unk_sub_DllPoke3Select_00004920_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_DllPoke3Select_00004920_temp_r0 *)((u8 *)arg0 - offsetof(Unk_sub_DllPoke3Select_00004920_temp_r0, m_78));
    temp_r1 = temp_r0->m_bc;
    if (temp_r1 == 4) {
        temp_r0->m_bc = 5U;
        return;
    }
    if (temp_r1 != 7) {
        sub_DllPoke3Select_000001D4(0, 0, 0);
        return;
    }
    temp_r0->m_bc = 1U;
    sub_DllPoke3Select_000002F4(temp_r0->m_5c, 0, 7, 1);
}
