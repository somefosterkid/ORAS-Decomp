//! DllPssMainMenu:0x000006DC sub_DllPssMainMenu_000006DC
#include "types.h"
#include "DllPssMainMenu/Unk_sub_DllPssMainMenu_000006DC_Arg0_20.h"
#include "DllPssMainMenu/Unk_sub_DllPssMainMenu_000006DC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssMainMenu_000001C8(...);

extern "C" void sub_DllPssMainMenu_000006DC(Unk_sub_DllPssMainMenu_000006DC_Arg0 *arg0) {
    arg0->m_20->m_d = 0;
    arg0->m_25 = 1;
    arg0->m_26 = 1;
    sub_DllPssMainMenu_000001C8(arg0->m_4, 0);
}
