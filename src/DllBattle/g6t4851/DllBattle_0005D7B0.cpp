//! DllBattle:0x0005D7B0 sub_DllBattle_0005D7B0
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_0005D7B0.h"
#include "proto/sub_DllBattle_00063DCC.h"

extern "C" void sub_DllBattle_0005D7B0(Unk_DllBattle_Sub190 *ui, u32 i) {
    Unk_DllBattle_vtable_000E57E0 *view = ui->m_0;
    if (view->m_883 != 0) {
        if (view->vf25() == 4) {
            if (i != 0) return;
        } else if (i & 1) {
            return;
        }
    }
    Unk_DllBattle_PokeWin *win = ui->m_8e4[i];
    if (win != 0 && (!sub_DllBattle_00063DCC(win->m_c) || win->m_3c != 0)) {
        win->m_35 = 0;
    }
}
