//! DllBattle:0x0002CAA4 sub_DllBattle_0002CAA4
#include "types.h"
#include "DllBattle/sub_DllBattle_00000A90.h"
#include "DllBattle/sub_DllBattle_00000AC0.h"
#include "DllBattle/Unk_sub_DllBattle_0002CAA4_Arg0_0.h"
#include "DllBattle/Unk_sub_DllBattle_0002CAA4_Arg0_B8.h"
#include "DllBattle/Unk_sub_DllBattle_0002CAA4_Arg0_164.h"
#include "DllBattle/Unk_sub_DllBattle_0002CAA4_Arg0_1AC_0.h"
#include "DllBattle/Unk_sub_DllBattle_0002CAA4_Arg0_1AC.h"
#include "DllBattle/Unk_sub_DllBattle_0002CAA4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllBattle_00000A98(s32 a0);




//! DllBattle:0x0002CAA4 sub_DllBattle_0002CAA4
extern "C" void sub_DllBattle_0002CAA4(Unk_sub_DllBattle_0002CAA4_Arg0 *arg0) {
    s32 temp_r5;

    if ((arg0->m_0->m_98((u8 *)arg0) != 0) && (arg0->m_b4 != 0)) {
        temp_r5 = arg0->m_b8->m_1ec;
        if (arg0->m_164->m_1dc != 0) {
            sub_DllBattle_00000A98(temp_r5);
        }
        sub_DllBattle_00000AC0(arg0->m_164, temp_r5);
        Unk_sub_DllBattle_0002CAA4_Arg0 *a_75 = arg0;
        a_75->m_b4 = 0U;
        if (arg0->m_b8->m_ed != 0) {
            sub_DllBattle_00000A90(temp_r5, arg0->m_1ac->m_f4, 0, -1);
            sub_DllBattle_00000A90(temp_r5, arg0->m_1ac->m_f4, 0, 0x19);
            sub_DllBattle_00000A90(temp_r5, arg0->m_f4, 0, 0x19);
        }
        arg0->m_1ac->m_0->m_d4(arg0->m_1ac);
    }
}
