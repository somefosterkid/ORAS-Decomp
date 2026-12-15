#include "Unk_main_vtable_005DC6A4.h"

void sub_003318BC(void *);
void sub_00180360(void *);

// vf5 (0x00334280) left: register allocation differs (this/a2 in r0/r1)

//! 0x003342C0 24Unk_main_vtable_005DC6A43vf6Eb
void Unk_main_vtable_005DC6A4::vf6(bool state) {
    m_e = state;
    Unk_main_vtable_005DC6A4_Child *c = m_child;
    if (c && c->m_enabled) {
        if ((c->m_state != 0) != state) {
            c->m_state = state;
            sub_003318BC(c->m_target);
        }
    }
}

// vf2 (0x00333DF8): 6-9 words off (register choice for 0x68 stm and 0x7f); 42 orderings tried
void Unk_main_vtable_005DC6A4::vf2() {
    Unk_main_vtable_005DC704::vf2();
    m_5d = 0;
    m_60 = 1.0f;
    m_5e = 0x40;
    m_64 = 0;
    m_68 = 0;
    m_6c = -1;
    m_88 = 1.0f;
    m_91 = 0x40;
    m_92 = 0;
    m_94 = 0;
    m_95 = 0;
    m_93 = 0x7F;
    sub_00180360(m_78);
    m_5c = 0;
    m_child = 0;
    m_5f = -1;
    m_a0 = 0;
    m_a2 = 0;
    m_a1 = 1;
}
