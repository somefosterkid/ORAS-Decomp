//@flags: fpreg
//! DllBattle:0x0000CE64 _ZN17Unk_DllBattle_Cmd8StepCE64EPiPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"

bool Unk_DllBattle_Cmd::StepCE64(int *seq, const u32 *args) {
    switch (*seq) {
    case 0: {
        u8 id = args[0];
        u32 key = f_DllBattle_0007969C(m_ctx, m_table, id);
        Unk_DllBattle_Slot *s = m_table->slot(id);
        bool sync = IsNextSync();
        s->Clear1B();
        f_DllBattle_0004238C(m_target, key, sync);
        ++*seq;
        break;
    }
    case 1:
        if (f_DllBattle_0004173C(m_target)) ++*seq;
        break;
    default:
        return true;
    }
    return false;
}
