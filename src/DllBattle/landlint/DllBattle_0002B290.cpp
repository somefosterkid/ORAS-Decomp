//! DllBattle:0x0002B290 sub_DllBattle_0002B290
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0002B290_Arg1.h"
#include "DllBattle/Unk_sub_DllBattle_0002B290_Arg0_4_0.h"
#include "DllBattle/Unk_sub_DllBattle_0002B290_Arg0_4.h"
#include "DllBattle/Unk_sub_DllBattle_0002B290_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllBattle_0002B290(Unk_sub_DllBattle_0002B290_Arg0 *arg0, Unk_sub_DllBattle_0002B290_Arg1 *arg1) {
    arg1->m_0 = 94.0f;
    arg1->m_4 = -28.0f;
    if (arg0->m_4->m_0->m_64(arg0->m_4) == 4) {
        arg1->m_0 = (f32) (arg1->m_0 + 30.0f);
        arg1->m_4 = (f32) (arg1->m_4 - 30.0f);
    }
}
