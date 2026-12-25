//! DllBattle:0x0000C260 _ZN17Unk_DllBattle_Cmd8StepC260EPiPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"

bool Unk_DllBattle_Cmd::StepC260(int *seq, const u32 *args) {
    if (IsNextSync()) {
        return true;
    }
    switch (*seq) {
    case 0: {
        u32 o = f_DllBattle_0007969C(m_ctx, m_table, *args & 0xff);
        f_DllBattle_0007AFE8(m_target, 1, o, 1);
        *seq = *seq + 1;
        break;
    }
    case 1:
        if (f_DllBattle_0007AFCC(m_target) != 0) return true;
        break;
    }
    return false;
}
