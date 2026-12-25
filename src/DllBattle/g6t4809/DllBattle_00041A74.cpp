//! DllBattle:0x00041A74 sub_DllBattle_00041A74
#include "types.h"
#include "DllBattle/StateTrace.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_0005D648.h"

extern "C" void sub_DllBattle_00041A74(Unk_DllBattle_vtable_000E57E0 *self, s32 a1) {
    const int step = 0xA23;
    if (data_DllBattle_00109364.m_step != step) {
        data_DllBattle_00109364.m_step = step;
    }
    Unk_DllBattle_Sub190 *ui = self->m_190;
    Unk_main_vtable_005DE3BC *text = ui->m_8fc;
    s32 value = a1;  // needed for the match
    sub_DllBattle_0005D648(&ui->m_3dc, text, 0, value, 0, 0);
}
