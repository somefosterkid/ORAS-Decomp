//! DllBattle:0x00017C8C sub_DllBattle_00017C8C
#include "types.h"
#include "DllBattle/Unk_DllBattle_00017D68.h"
extern "C" s32 sub_DllBattle_00017C8C(Unk_DllBattle_00017D68 *self) {
    u32 mode = 0;
    Unk_DllBattle_00017D68Setup *setup = self->m_10;
    if (setup->m_0 == 1) {
        mode = 0;
    }
    if (setup->m_4b == 1) {
        self->m_918.Set(setup->m_120, setup->m_124);
        for (u32 i = 0; i < 4; i++) {
            if (self->HasId((u8)i)) {
                Unk_DllBattle_00017D68Slot *slot = self->m_slot[i];
                slot->Attach(&self->m_918);
            }
        }
    }
    self->f_DllBattle_000731AC(setup, mode);
    return 1;
}
