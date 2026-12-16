//! DllBattle:0x00012F00 sub_DllBattle_00012F00
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00012F00_Arg1.h"
#include "DllBattle/Unk_sub_DllBattle_00012F00_Arg0_0.h"
#include "DllBattle/Unk_sub_DllBattle_00012F00_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllBattle_00012F00(Unk_sub_DllBattle_00012F00_Arg0 *arg0, Unk_sub_DllBattle_00012F00_Arg1 *arg1) {
    arg1->m_0 = (f32) (arg0->m_34 * arg0->m_40);
    arg1->m_4 = (f32) (arg0->m_38 * arg0->m_44);
    arg1->m_8 = (f32) (arg0->m_3C * arg0->m_48);
    if (arg0->m_0->m_84(arg0) != 0) {
        arg1->m_8 = (f32) -arg1->m_8;
    }
}
