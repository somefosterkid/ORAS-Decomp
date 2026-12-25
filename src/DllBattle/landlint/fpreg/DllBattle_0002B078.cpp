//@flags: fpreg
//! DllBattle:0x0002B078 sub_DllBattle_0002B078
#include "types.h"
#include "proto/sub_DllBattle_00063FA0.h"
#include "DllBattle/Unk_DllBattle_struct_0001E45C_A1.h"

extern "C" u16 sub_DllBattle_000003D8(Unk_main_vtable_005DE89C *mon, u8 index);
extern "C" u8 sub_DllBattle_000009E0(Unk_main_vtable_005DE89C *mon, u8 index);
extern "C" u8 sub_DllBattle_000009E8(Unk_main_vtable_005DE89C *mon, u8 index);
extern "C" u8 sub_DllBattle_000009F0(Unk_main_vtable_005DE89C *mon, u8 index);

static __forceinline void UpdateSlot(Unk_DllBattle_struct_0001E45C_A1 *self, Unk_DllBattle_PartySlot *slot, Unk_main_vtable_005DE89C *mon, u8 index) {
    u16 id = sub_DllBattle_000003D8(mon, index);
    if (slot->m_0.m_0 != id) {
        slot->m_0.m_5_lo = 0;
        slot->m_0.m_5_hi = 0;
    }
    slot->m_0.m_0 = id;
    if (id != 0) {
        slot->m_0.m_2 = sub_DllBattle_000009E0(mon, index);
        slot->m_0.m_3 = sub_DllBattle_000009E8(mon, index);
        slot->m_0.m_4 = sub_DllBattle_000009F0(mon, index);
        self->m_152++;
    } else {
        slot->m_0.m_2 = 0;
        slot->m_0.m_3 = 0;
        slot->m_0.m_4 = 0;
    }
}

extern "C" void sub_DllBattle_0002B078(Unk_DllBattle_struct_0001E45C_A1 *self) {
    self->m_152 = 0;
    Unk_main_vtable_005DE89C *mon = self->m_0;
    for (u32 i = 0; i < 4; i++) {
        u8 index = i;
        UpdateSlot(self, &self->m_116[i], mon, index);
        if (self->m_116[i].m_c != 0) {
            sub_DllBattle_00063FA0(&self->m_116[i].m_6, &self->m_116[i].m_0);
        }
    }
}
