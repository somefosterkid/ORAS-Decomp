//@flags: fpreg
//! DllBattle:0x00006E84 _ZN17Unk_DllBattle_Cmd8Step6E84EPiPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"

bool Unk_DllBattle_Cmd::Step6E84(int *seq, const u32 *args) {
    if (IsNextSync()) return true;
    u16 id = *args++;
    if (!IsNextSync()) {
        switch (*seq) {
        case 0:
            f_DllBattle_000788E8(m_target, id, const_cast<u32 *>(args));
            ++*seq;
            break;
        case 1:
            if (f_DllBattle_0007B274(m_target)) return true;
            break;
        }
        return false;
    }
    return true;
}
