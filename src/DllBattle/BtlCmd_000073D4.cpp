//! DllBattle:0x000073D4 _ZN17Unk_DllBattle_Cmd8Step73D4EPiPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/sub_DllBattle_0003BFE0.h"

bool Unk_DllBattle_Cmd::Step73D4(int *seq, const u32 *args) {
    switch (*seq) {
    case 0:
        if (IsNextSync()) {
            return true;
        }
        sub_DllBattle_0003BFE0(m_target, (u8)args[0], (u16)args[1]);
        *seq += 1;
        break;
    case 1:
        if (f_DllBattle_0007B274(m_target)) {
            return true;
        }
        break;
    }
    return false;
}
