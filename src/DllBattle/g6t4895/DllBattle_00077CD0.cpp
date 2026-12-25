//! DllBattle:0x00077CD0 sub_DllBattle_00077CD0
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Btl_SeGate.h"
#include "DllBattle/sub_DllBattle_0005DAB4.h"

//! DllBattle:0x00077CD0 sub_DllBattle_00077CD0
extern "C" void sub_DllBattle_00077CD0(Unk_DllBattle_vtable_000E57E0 *view, s32 value) {
    s32 found;
    s32 side;
    const s32 &id = 0x1183;  // needed for the match
    if (data_DllBattle_00109364.m_64 != id) {
        data_DllBattle_00109364.m_64 = id;
    }
    view->m_6bc = 0;
    Unk_DllBattle_Sub190 *ui = view->m_190;
    found = view->vf82(value);
    if (ui->m_0->vf25() != 4) {
        side = found & 1;
    } else if (found != 0) {
        side = 1;
    } else {
        side = 0;
    }
    if (ui->m_4c0.m_bdSide[side] == 0) {
        view->m_6bc = 0xFF;
        return;
    }
    sub_DllBattle_0005DAB4(view->m_190, view->vf82(value));
}
