//! DllBattle:0x0002C4F8 sub_DllBattle_0002C4F8
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E537C.h"
extern "C" void sub_DllBattle_00000A90(u32, Unk_000E537C_Part *, int, int);
extern "C" void sub_DllBattle_00000A98(u32, Unk_000E537C_Part *);
extern "C" void sub_DllBattle_0002C4F8(Unk_DllBattle_vtable_000E537C *self) {
    if (self->m_flagb4 && self->m_sub) {
        sub_DllBattle_00000A90(self->m_flags->m_1ec, self->m_sub->m_part, 0, -1);
        self->m_sub->vf53();
    }
    if (self->vf38() && self->m_flagb4) {
        sub_DllBattle_00000A98(self->m_flags->m_1ec, self->m_part);
        self->m_flagb4 = 0;
    }
}
