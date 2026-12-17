//! DllBattle:0x000CF7A4 sub_DllBattle_000CF7A4
// twin of DllBattle:0x00033694 sub_DllBattle_00033694 (tools/g6/twinxfer.py, distance 1)
//@flags: O2
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00033694_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllBattle_000CF7A4(Unk_sub_DllBattle_00033694_Arg0 *arg0, s32 arg1, f32 arg_s0) {
    int k39 = 1;
    s8 k48 = k39;
    f32 temp_s1;

    if (arg1 != 0) {
        temp_s1 = 1.0f + ((arg_s0 - 1.0f) * 0.5f);
        arg0->m_40 = temp_s1;
        arg0->m_44 = temp_s1;
        arg0->m_48 = temp_s1;
    } else {
        arg0->m_40 = arg_s0;
        arg0->m_44 = arg_s0;
        arg0->m_48 = arg_s0;
    }
    arg0->m_4c = k48;
}