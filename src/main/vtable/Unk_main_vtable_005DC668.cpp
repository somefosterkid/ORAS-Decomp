//@flags: O2
#include "Unk_main_vtable_005DC668.h"
#include "proto/sub_0018F378.h"
#include "proto/sub_0018EF2C.h"

void sub_0018F360(Unk_main_vtable_005DC668_Node *);
void sub_0018F360(Unk_main_vtable_005DC668_Node *);

//! 0x00333974 _ZN24Unk_main_vtable_005DC668D0Ev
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

// release every node of the list
//! 0x00333174 sub_00333174
void Unk_main_vtable_005DC668::sub_00333174() {
    for (Unk_main_vtable_005DC668_Node *n = m_head; n; n = n->m_next)
        sub_0018F360(n);
    m_head = 0;
}
