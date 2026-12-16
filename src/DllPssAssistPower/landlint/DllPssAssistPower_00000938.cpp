//@flags: O2
//! DllPssAssistPower:0x00000938 sub_DllPssAssistPower_00000938
#include "types.h"
#include "DllPssAssistPower/sub_DllPssAssistPower_00000368.h"
#include "DllPssAssistPower/sub_DllPssAssistPower_00000370.h"
#include "DllPssAssistPower/Unk_sub_DllPssAssistPower_00000938_Arg0_28.h"
#include "DllPssAssistPower/Unk_sub_DllPssAssistPower_00000938_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_DllPssAssistPower_00000938(Unk_sub_DllPssAssistPower_00000938_Arg0 *arg0) {
    sub_DllPssAssistPower_00000368(0x60008, 0, -1, 0);
    arg0->m_2D = 1;
    arg0->m_28->m_10 = 3;
    sub_DllPssAssistPower_00000370(arg0->m_C, 0);
}
