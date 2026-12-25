//@flags: fpreg
//! DllBattle:0x00006DF0 _ZN17Unk_DllBattle_Cmd8Step6DF0EPiPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"

bool Unk_DllBattle_Cmd::Step6DF0(int *seq, const u32 *args) {
    if (IsNextSync()) return true;
    u16 id = *args++;
    if (!IsNextSync()) {
        switch (*seq) {
        case 0:
            sub_DllBattle_00078968(m_target, id, args);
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
