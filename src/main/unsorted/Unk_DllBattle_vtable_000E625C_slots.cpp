#include "DllBattle/Unk_DllBattle_vtable_000E625C.h"

// tail targets: function starts Ghidra cut inside sub_003969B0 (addstart)
void sub_003969E8(Unk_DllBattle_vtable_000E625C* self, u32 a, u32 b);
void sub_00396A28(Unk_DllBattle_vtable_000E625C* self, u32 a, f32 v);

// The E320F000 nop before each tail call is armcc's own (it emits it there by itself), not a
// removed call: the source has nothing at that spot (g6t64).
//! 0x00480F14 _ZN29Unk_DllBattle_vtable_000E625C4vf64Ejj
void Unk_DllBattle_vtable_000E625C::vf64(u32 val, u32 index) {
    Unk_DllBattle_000E625C_Slot* slot = GetSlot(index);
    if (slot && slot->m_1c) {
        slot->m_08 = val;
        return;
    }
    sub_003969E8(this, val, index);
}

//! 0x00481010 _ZN29Unk_DllBattle_vtable_000E625C4vf51Ejf
void Unk_DllBattle_vtable_000E625C::vf51(u32 index, f32 val) {
    Unk_DllBattle_000E625C_Slot* slot = GetSlot(index);
    if (slot && slot->m_1c) {
        slot->m_10 = val;
        return;
    }
    sub_00396A28(this, index, val);
}
