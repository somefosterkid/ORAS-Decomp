//! DllPoke3Select:0x00001554 sub_DllPoke3Select_00001554
#include "types.h"
#include "DllPoke3Select/Unk_sub_DllPoke3Select_00001554_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPoke3Select_000001D4(...);
extern "C" s32 sub_DllPoke3Select_000002F4(...);


extern "C" void sub_DllPoke3Select_00001554(Unk_sub_DllPoke3Select_00001554_Arg0 *arg0) {
    u8 temp_r1;

    temp_r1 = arg0->m_BC;
    if (temp_r1 == 4) {
        arg0->m_BC = 5U;
        return;
    }
    if (temp_r1 != 7) {
        sub_DllPoke3Select_000001D4(0, 0, 0);
        return;
    }
    arg0->m_BC = 1U;
    sub_DllPoke3Select_000002F4(arg0->m_5C, 0, 7, 1);
}
