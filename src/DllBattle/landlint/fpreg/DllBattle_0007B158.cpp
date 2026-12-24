//@flags: fpreg
//! DllBattle:0x0007B158 sub_DllBattle_0007B158
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00071C90_A1.h"
#include "DllBattle/Unk_DllBattle_struct_00071C90_A1_118.h"

#include "BattleTeamLink.h"
extern "C" s32 sub_DllBattle_00000488(s32, u32, u8);

extern "C" void sub_DllBattle_0007B158(Unk_DllBattle_struct_00071C90_A1 *arg0, u32 arg1, u32 arg2) {
    if (arg0->m_152 <= arg1) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (arg0->m_118[arg1].m_6 >= arg2) {
        arg0->m_118[arg1].m_6 -= arg2;
    } else {
        arg0->m_118[arg1].m_6 = 0;
    }
    if (arg0->m_118[arg1].m_a != 0) {
        sub_DllBattle_00000488(arg0->m_0, arg1, arg0->m_118[arg1].m_0 = arg0->m_118[arg1].m_6);
    }
}
