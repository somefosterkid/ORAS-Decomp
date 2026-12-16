#include "DllBattle/Unk_DllBattle_vtable_000E5AC0.h"

static inline void SetStateE8(Unk_DllBattle_vtable_000E5AC0* self);

//! DllBattle:0x00094460 Unk_DllBattle_vtable_000E5AC0::vf2
void Unk_DllBattle_vtable_000E5AC0::vf2() {
    sub_0034B424(reinterpret_cast<u8*>(m_f4));
    m_24 = 0;
    SetStateE8(this);
    m_fc = 0;
    m_fd = 0;
    m_fe = 0x1f;
    m_f8->sub_0034D304(0);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(static_cast<gfl::grp::RenderTargetController*>(m_ec), 0x6e);
}

static inline void SetStateE8(Unk_DllBattle_vtable_000E5AC0* self) {
    self->m_e8 = 4;
}

//! DllBattle:0x000944B4 Unk_DllBattle_vtable_000E5AC0::vf3
void Unk_DllBattle_vtable_000E5AC0::vf3() {
    sub_0034CC1C(m_f4);
    switch (m_fc) {
    case 0:
        Begin();
        return;
    case 1:
        if (m_fe >= 0x1e || sub_004C69D4(&unk_4, m_ec, m_fe)) {
            m_fc = m_fd;
        }
        return;
    default:
        sub_0014EA9C(0, 0, 0);
    case 2:
        if (m_e8 == 4) {
            sub_0014EA9C(0, 0, 0);
        }
        m_24 = 1;
        return;
    }
}
