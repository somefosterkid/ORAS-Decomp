#include "Unk_main_vtable_005DC668.h"

void sub_0018EF2C(void *);
void sub_0018F378(Unk_main_vtable_005DC668_Node *);
void sub_0018F360(Unk_main_vtable_005DC668_Node *);

//! 0x003339F4 Unk_main_vtable_005DC668D1Ev
Unk_main_vtable_005DC668::~Unk_main_vtable_005DC668() {
    sub_0018EF2C(this);
    for (Unk_main_vtable_005DC668_Node *n = m_head; n; n = n->m_next) {
        if (n->m_active)
            sub_0018F378(n);
    }
    for (Unk_main_vtable_005DC668_Node *n = m_head; n; n = n->m_next)
        sub_0018F360(n);
    m_head = 0;
    m_flag = 0;
}
