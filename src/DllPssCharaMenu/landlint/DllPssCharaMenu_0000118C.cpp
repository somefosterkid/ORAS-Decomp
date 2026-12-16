//! DllPssCharaMenu:0x0000118C sub_DllPssCharaMenu_0000118C
#include "types.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_0000118C_Arg0_4.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_0000118C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssCharaMenu_000001D0(...);
extern "C" s32 sub_DllPssCharaMenu_00000240(...);
extern "C" s32 sub_DllPssCharaMenu_000022CC(...);



extern "C" void sub_DllPssCharaMenu_0000118C(Unk_sub_DllPssCharaMenu_0000118C_Arg0 *arg0) {
    s32 temp_r0;

    if (sub_DllPssCharaMenu_00000240() != 0) {
        arg0->m_4->m_1c = 6;
        arg0->m_28 = 1;
    } else {
        sub_DllPssCharaMenu_000022CC(arg0, 0x14F);
        temp_r0 = arg0->m_c;
        arg0->m_8 = 6;
        if (temp_r0 != 0) {
            sub_DllPssCharaMenu_000001D0(temp_r0, 0);
        }
    }
}
