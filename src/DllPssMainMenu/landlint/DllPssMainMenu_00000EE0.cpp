//! DllPssMainMenu:0x00000EE0 sub_DllPssMainMenu_00000EE0
#include "types.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_00000180.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001C8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001E8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000012C8.h"
#include "DllPssMainMenu/Unk_sub_DllPssMainMenu_00000EE0_Arg0_20.h"
#include "DllPssMainMenu/Unk_sub_DllPssMainMenu_00000EE0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










extern "C" void sub_DllPssMainMenu_00000EE0(Unk_sub_DllPssMainMenu_00000EE0_Arg0 *arg0) {
    if (sub_DllPssMainMenu_00000180() != 0) {
        arg0->m_27 = 1;
        arg0->m_20->m_d = 8;
        arg0->m_25 = 1;
        s8 const &c0 = 0; arg0->m_26 = c0;
        sub_DllPssMainMenu_000001C8(arg0->m_4);
        sub_DllPssMainMenu_000001E8(arg0->m_b4, 5);
        return;
    }
    arg0->m_24 = 4;
    sub_DllPssMainMenu_000012C8(arg0, 0x14F, 3);
}
