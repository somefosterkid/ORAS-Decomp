//@flags: O2
//! DllBattle:0x00078F30 sub_DllBattle_00078F30
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Btl_SeGate.h"
#include "DllBattle/sub_DllBattle_00000540.h"
#include "DllBattle/sub_DllBattle_00064544.h"
#include "DllBattle/BtlTimeDisplay.h"

//! DllBattle:0x00078F30 sub_DllBattle_00078F30
static inline void Hide(Unk_DllBattle_vtable_000E51CC *timer, int id, u8 *shown) {
    sub_DllBattle_00000540(timer->m_c.m_8, id)->SetDirty(false);
    *shown = 0;
}

//! DllBattle:0x00078F30 sub_DllBattle_00078F30
extern "C" void sub_DllBattle_00078F30(Unk_DllBattle_vtable_000E57E0 *view, s32 arg1, s32 arg2, s32 arg3) {
    if (data_DllBattle_00109364.m_64 != 0x1932) {
        data_DllBattle_00109364.m_64 = 0x1932;
    }
    Unk_DllBattle_Sub190 *ui = view->m_190;
    if (arg2 != 0) {
        sub_DllBattle_00064544(&ui->m_650, arg1, arg3);
        return;
    }
    if (arg1 != 0) {
        Unk_DllBattle_vtable_000E51CC *timer = &ui->m_650;
        Hide(timer, 0x31, &timer->m_f9);
    } else {
        Unk_DllBattle_vtable_000E51CC *timer = &ui->m_650;
        Hide(timer, 0x30, &timer->m_f8);
    }
}
