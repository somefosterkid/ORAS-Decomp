//! DllBattle:0x0002B8F8 sub_DllBattle_0002B8F8
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0002B8F8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00063DCC(...);

extern "C" void sub_DllBattle_0002B8F8(Unk_sub_DllBattle_0002B8F8_Arg0 *arg0, s32 arg1) {
    arg0->m_C = arg1;
    if (sub_DllBattle_00063DCC(arg1) != 0) {
        arg0->m_35 = 1;
        if (arg0->m_10 != 0) {
            arg0->m_10 = 0U;
            arg0->m_44 = 1;
        }
    } else if ((sub_DllBattle_00063DCC(arg0->m_C) == 0) || (arg0->m_3C != 0)) {
        arg0->m_35 = 0;
    }
    arg0->m_44 = 1;
}
