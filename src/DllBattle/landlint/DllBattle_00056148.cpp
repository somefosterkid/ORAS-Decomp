//@flags: fpreg
//! DllBattle:0x00056148 sub_DllBattle_00056148
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"

extern "C" u16 sub_DllBattle_00056148(Unk_DllBattle_struct_00005E64_A1 *self, u32 index, u8 *a, u8 *b)
{
    if (self->m_152 <= index) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    *a = self->m_116[index].m_8;
    *b = self->m_116[index].m_9;
    return self->m_116[index].m_6;
}
