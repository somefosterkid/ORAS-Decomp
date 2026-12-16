//@flags: fpreg
#include "Unk_main_vtable_005DBEA4.h"

//! 0x0032354C Unk_main_vtable_005DBEA4::~Unk_main_vtable_005DBEA4@D0
Unk_main_vtable_005DBEA4::~Unk_main_vtable_005DBEA4() {
    Unk_main_005DBEA4_Node* n = m_10.m_next;
    if (n != &m_10) {
        do {
            Unk_main_005DBEA4_Node* cur = n;
            n = n->m_next;
            sub_00165F10(&m_c, cur);
            if (cur) sub_00166864(cur);
        } while (n != &m_10);
    }
}
