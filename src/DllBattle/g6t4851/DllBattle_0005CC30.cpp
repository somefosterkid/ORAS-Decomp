//@flags: fpreg
//! DllBattle:0x0005CC30 sub_DllBattle_0005CC30
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_0005CC30.h"
#include "proto/sub_DllBattle_00063DCC.h"

static inline bool IsWinShown(Unk_DllBattle_Sub190 *ui, int i) {
    Unk_DllBattle_vtable_000E57E0 *view = ui->m_0;
    if (view->m_883 != 0) {
        u8 idx = i;
        if (view->vf25() == 4) {
            if (idx != 0) return false;
        } else if (idx & 1) {
            return false;
        }
    }
    return true;
}
extern "C" void sub_DllBattle_0005CC30(Unk_DllBattle_Sub190 *ui) {
    for (int i = 0; i < 6; i++) {
        if (ui->m_8e4[i] == 0) continue;
        if (!IsWinShown(ui, i)) continue;
        Unk_DllBattle_PokeWin *win = ui->m_8e4[i];
        if (sub_DllBattle_00063DCC(win->m_c) != 0 && win->m_3c == 0) continue;
        win->m_35 = 0;
    }
}
