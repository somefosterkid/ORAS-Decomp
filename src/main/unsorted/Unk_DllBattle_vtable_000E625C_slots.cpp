#include "DllBattle/Unk_DllBattle_vtable_000E625C.h"
#include "Unk_Nop.h"


// tail targets: function starts Ghidra cut inside sub_003969B0 (addstart)
void sub_003969E8(Unk_DllBattle_vtable_000E625C* self, u32 a, u32 b);
void sub_00396A28(Unk_DllBattle_vtable_000E625C* self, u32 a, f32 v);

// 00480F14 vf64(val, index): slot table store; table load lands in r3 (game: ip), 4 forms + permute, DIFFER 2w (REGS)
void Unk_DllBattle_vtable_000E625C::vf64(u32 val, u32 index) {
    if (index < m_170) {
        Unk_DllBattle_000E625C_Slot** table = m_160;
        Unk_DllBattle_000E625C_Slot* slot = table[index];
        if (slot && slot->m_1C) {
            slot->m_08 = val;
            return;
        }
    }
    UNK_NOP();
    sub_003969E8(this, val, index);
}

// 00481010 vf51(index, val): same table load, game keeps the table in r3 and the slot in r2; 3 forms + permute, DIFFER 2w (REGS)
void Unk_DllBattle_vtable_000E625C::vf51(u32 index, f32 val) {
    if (index < m_170) {
        Unk_DllBattle_000E625C_Slot** table = m_160;
        Unk_DllBattle_000E625C_Slot* slot = table[index];
        if (slot && slot->m_1C) {
            slot->m_10 = val;
            return;
        }
    }
    UNK_NOP();
    sub_00396A28(this, index, val);
}
