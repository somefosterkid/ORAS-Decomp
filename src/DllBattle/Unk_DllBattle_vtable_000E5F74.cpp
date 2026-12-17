#include "DllBattle/Unk_DllBattle_vtable_000E5F74.h"
#include "DllBattle/sub_DllBattle_000016C0.h"
#include "DllBattle/sub_DllBattle_000016C8.h"
#include "proto/sub_DllBattle_00000190.h"
#include "proto/sub_DllBattle_00000218.h"
#include "proto/sub_DllBattle_00057BE4.h"

static inline void ReleaseHandle28(Unk_DllBattle_vtable_000E5F74 *self);
//! DllBattle:0x000A50D8 Unk_DllBattle_vtable_000E5F74::~Unk_DllBattle_vtable_000E5F74@D1
Unk_DllBattle_vtable_000E5F74::~Unk_DllBattle_vtable_000E5F74() {
    Unk_DllBattle_vtable_000E5F74* self = this;
    if (self->m_ec != 0) {
        delete self->m_ec;
    }
    if (m_e8 != 0) {
        m_e8->~Unk_DllBattle_vtable_000E5F74_Poly();
    }
    if (m_d0 != 0) {
        m_d0->~Unk_DllBattle_vtable_000E5F74_Poly();
    }
    u32 h = self->m_1c;
    sub_DllBattle_000016C0(h, self->m_e0);
    sub_DllBattle_000016C8(h, self->m_e4);
    sub_DllBattle_00057BE4(self);
    sub_DllBattle_000016C8(self->m_1c, self->m_2c);
    ReleaseHandle28(self);
    if (self->m_30 != 0xFFFF) {
        sub_DllBattle_000016C8(self->m_1c, self->m_30);
        self->m_30 = 0xFFFF;
    }
    sub_DllBattle_00000190();
    sub_DllBattle_00000218();
}
static inline void ReleaseHandle28(Unk_DllBattle_vtable_000E5F74* self) { sub_DllBattle_000016C8(self->m_1c, self->m_28); }

