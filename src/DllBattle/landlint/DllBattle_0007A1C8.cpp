//! DllBattle:0x0007A1C8 sub_DllBattle_0007A1C8
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Btl_SeGate.h"
#include "DllBattle/sub_DllBattle_0005CC30.h"

extern "C" void sub_DllBattle_0007A1C8(Unk_DllBattle_vtable_000E57E0 *view, s32 a1, s32 a2, s32 a3, s32 a4) {
    const s32 step = 0x1530;
    if (data_DllBattle_00109364.m_64 != step) {
        data_DllBattle_00109364.m_64 = step;
    }
    Unk_DllBattle_Sub190 *ui = view->m_190;
    ui->m_3c = 0;
    ui->m_234.m_18 = a4;
    sub_DllBattle_0005CC30(view->m_190);
}
