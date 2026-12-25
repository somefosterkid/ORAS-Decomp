//! DllBattle:0x0005E970 sub_DllBattle_0005E970
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void sub_DllBattle_0005E970(Unk_DllBattle_Sub190 *ui, int i) {
    Unk_DllBattle_PokeWin *win = ui->m_8e4[i];
    if (win != 0) {
        win->vf3(ui->m_0->vf16(i));
    }
}
