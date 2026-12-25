//@flags: O2
//! DllBattle:0x00097458 sub_DllBattle_00097458
#include "types.h"
#include "DllBattle/BtlPanels.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_000977B4.h"

extern "C" void sub_DllBattle_00097458(Btl_PanelE0 *self, const Btl_PanelE0Head *arg)
{
    static_cast<Btl_PanelE0Head &>(*self) = *arg;
    void *msg = data_DllBattle_00104AC8.m_4;
    sub_DllBattle_000016B8(self->unk_4, self->unk_E0, 6, msg, 0x25);
    {  // needed for the match
        void *msg = data_DllBattle_00104AC8.m_4;
        sub_DllBattle_000016B8(self->unk_4, self->unk_E0, 0x1A, msg, 0x26);
    }
    sub_DllBattle_000977B4(self);
}
