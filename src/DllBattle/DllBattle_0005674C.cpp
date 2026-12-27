//! DllBattle:0x0005674C sub_DllBattle_0005674C
#include "types.h"
#include "DllBattle/BtlApp9D56C.h"
#include "DllBattle/BtlPaneView99.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_data_DllBattle_000D9468.h"
#include "DllBattle/sub_DllBattle_00000900.h"
#include "DllBattle/sub_DllBattle_0005674C.h"
#include "DllBattle/sub_DllBattle_00056714.h"
#include "DllBattle/sub_DllBattle_00061A04.h"

static inline Unk_DllBattle_vtable_000E5E8C_Poly *GetView(Unk_DllBattle_App99244 *self) {
    if (self->m_20 == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return self->m_20;
}

extern "C" void sub_DllBattle_0005674C(Unk_DllBattle_App99244 *self, u32 button) {
    switch (button) {
    case 0:
    case 1:
    case 2:
    case 3: {
        Unk_DllBattle_vtable_000E5E8C_Poly *view = GetView(self);
        Unk_DllBattle_PokeParam *mon = sub_DllBattle_00061A04(view->vf0(), self->m_da);
        u8 count = mon->GetMoveCount();
        u8 move = data_DllBattle_000D90A0[button].m_0;
        if (count <= move) {
            return;
        }
        if (sub_DllBattle_00000900(Btl_GetPad(), 0x100, 0)) {
            self->m_e6 = 1;
        } else {
            self->m_e6 = 0;
        }
        if (self->m_20 != 0 && self->m_20->vf13() != 0) {
            return;
        }
        if (sub_DllBattle_00056714(mon, move) == 0 && self->m_e6 == 0) {
            sub_DllBattle_000016D8(self->m_fc, button, 0x6000C);
        } else {
            sub_DllBattle_000016D8(self->m_fc, button, 0x6000D);
        }
        break;
    }
    }
}
