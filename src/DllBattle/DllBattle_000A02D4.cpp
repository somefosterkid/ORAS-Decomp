//! DllBattle:0x000A02D4 sub_DllBattle_000A02D4
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"
#include "DllBattle/BattleAppCtor.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"
#include "BattleTeamLink.h"

extern "C" void sub_DllBattle_000A02D4(Unk_DllBattle_vtable_000E5E68 *self)
{
    void *msg = data_DllBattle_00104AC8.m_4;
    switch (self->m_d4) {
    default:
        sub_DllBattle_000003A8(0, 0, 0);
        return;
    case 0:
        sub_DllBattle_000016B8(self->Lyt(), self->m_d8, 4, msg, 0x37);
        sub_DllBattle_000016B8(self->Lyt(), self->m_d8, 8, msg, 0x38);
        return;
    case 1:
        sub_DllBattle_000016B8(self->Lyt(), self->m_d8, 4, msg, 0x39);
        sub_DllBattle_000016B8(self->Lyt(), self->m_d8, 8, msg, 0x3A);
        return;
    case 2:
        sub_DllBattle_000016B8(self->Lyt(), self->m_d8, 4, msg, 0x3D);
        sub_DllBattle_000016B8(self->Lyt(), self->m_d8, 8, msg, 0x3E);
        return;
    case 3:
        sub_DllBattle_000016B8(self->Lyt(), self->m_d8, 4, msg, 0x3B);
        sub_DllBattle_000016B8(self->Lyt(), self->m_d8, 8, msg, 0x3C);
        return;
    }
}
