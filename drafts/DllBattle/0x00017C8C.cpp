//! DllBattle:0x00017C8C sub_DllBattle_00017C8C
#include "types.h"
#include "DllBattle/Unk_DllBattle_00017D68.h"
static inline s32 Part_sub_DllBattle_00017C8C(Unk_DllBattle_00017D68 *self_c, u32 mode, Unk_DllBattle_00017D68Setup *setup) {
    Unk_DllBattle_00017D68Setup *setup_s = setup;
    self_c->f_DllBattle_000731AC(setup_s, mode);
    return 1;
}
extern "C" s32 sub_DllBattle_00017C8C(Unk_DllBattle_00017D68 *self) {
    Unk_DllBattle_00017D68 *self_c = self;
    u32 mode = 0;
    Unk_DllBattle_00017D68Setup *setup = self_c->m_10;
    if (setup->m_0 == 1) {
        mode = 0;
    }
    if (setup->m_4b == 1) {
        self_c->m_918.Set(setup->m_120, setup->m_124);
        for (u32 i = 0; i < 4; i++) {
            if (self_c->HasId((u8)i)) {
                Unk_DllBattle_00017D68Slot *slot = self_c->m_slot[i];
                slot->Attach(&self_c->m_918);
            }
        }
    }
    return Part_sub_DllBattle_00017C8C(self_c, mode, setup);
}
