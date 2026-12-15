#include "Unk_main_vtable_005DC6A4.h"

void sub_003318BC(void *);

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
