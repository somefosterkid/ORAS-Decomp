//! DllBattle:0x00047858 sub_DllBattle_00047858
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Btl_SeGate.h"
#include "proto/sub_DllBattle_0005BB9C.h"
#include "DllBattle/sub_DllBattle_0005EBD0.h"

static inline void TwinHeld(int kHeld) {
    if (data_DllBattle_00109364.m_64 != kHeld) {
        data_DllBattle_00109364.m_64 = kHeld;
    }
}

extern "C" void sub_DllBattle_00047858(Unk_DllBattle_vtable_000E57E0 *self) {
    TwinHeld(1968);
    self->m_760 = 0;
    self->m_764 = 0;
    Unk_DllBattle_Sub190 *ui = self->m_190;
    Unk_DllBattle_Obj *obj = ui->m_5c.m_2c;
    obj->vf4(0);
    ui->m_5c.m_2c = 0;
    ui->m_5c.m_37 = 0;
    sub_DllBattle_0005BB9C(0);
    sub_DllBattle_0005EBD0(ui->m_5c.m_18, 1);
}
