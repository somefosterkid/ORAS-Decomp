//! DllBattle:0x00053500 sub_DllBattle_00053500
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5EE0.h"
static __forceinline void Body(Unk_DllBattle_vtable_000E5EE0 *self, u32 pane) {
    u8 n = (self->m_f8[self->m_d4.m_kind].m_count + 5) / 6;
    u32 v = n;
    if (v == 0) v = 1;
    self->vf5(self->m_e8, pane, v, 1, 1, 1);
    self->vf5(self->m_e8, 0x3C, self->m_30c + 1, 1, 1, 1);
}
extern "C" void sub_DllBattle_00053500(Unk_DllBattle_vtable_000E5EE0 *self) {
  Unk_DllBattle_vtable_000E5EE0 *self2 = self; // needed for the match
    Body(self2, 0x40);
}
