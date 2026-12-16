//! DllPCMenu:0x000013A0 sub_DllPCMenu_000013A0
#include "types.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_000013A0_temp_r0.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_000013A0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPCMenu_000001F8(...);

extern "C" s32 sub_DllPCMenu_000013A0(Unk_sub_DllPCMenu_000013A0_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllPCMenu_000013A0_temp_r0 *temp_r0;

    temp_r0 = arg0->m_28;
    if (temp_r0->m_2c == arg1) {
        return 0;
    }
    if (temp_r0->m_30 == arg1) {
        return 1;
    }
    if (temp_r0->m_34 == arg1) {
        return 2;
    }
    if (temp_r0->m_38 == arg1) {
        return 3;
    }
    if (temp_r0->m_3c == arg1) {
        return 4;
    }
    sub_DllPCMenu_000001F8(0, 0, 0);
    return 0;
}
