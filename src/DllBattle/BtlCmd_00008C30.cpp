//@flags: fpreg
//! DllBattle:0x00008C30 _ZN17Unk_DllBattle_Cmd8Step8C30EPiPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"

bool Unk_DllBattle_Cmd::Step8C30(int *seq, const u32 *args) {
    switch (*seq) {
    case 0: {
        u32 o = f_DllBattle_0007969C(m_ctx, m_table, args[0] & 0xff);
        f_DllBattle_0007AFE8(m_target, args[2] & 0xffff, o, args[1] & 0xff);
        *seq = *seq + 1;
        break;
    }
    case 1:
        if (f_DllBattle_0007AFCC(m_target) != 0) return true;
        break;
    }
    return false;
}
