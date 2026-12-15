#include "Unk_NodeListOwners.h"

//! 0x0053F324 Unk_main_vtable_005DA8B4D2Ev
Unk_main_vtable_005DA8B4::~Unk_main_vtable_005DA8B4() {
    Unk_NodeLink* end = m_end;
    Unk_NodeLink* next;
    for (Unk_NodeLink* n = m_first; n != end; n = next) {
        next = n->m_next;
        Unk_NodeLink* prev = n->m_prev;
        if (prev) prev->m_next = next;
        n->m_prev = 0;
        if (next) next->m_prev = prev;
        n->m_next = 0;
        if (m_first == n) m_first = next;
        if (m_last == n) m_last = prev;
        m_count--;
    }
}

//! 0x0053F428 Unk_main_vtable_005DA8C4D2Ev
Unk_main_vtable_005DA8C4::~Unk_main_vtable_005DA8C4() {
    Unk_NodeLink* end = m_end;
    Unk_NodeLink* next;
    for (Unk_NodeLink* n = m_first; n != end; n = next) {
        next = n->m_next;
        Unk_NodeLink* prev = n->m_prev;
        if (prev) prev->m_next = next;
        n->m_prev = 0;
        if (next) next->m_prev = prev;
        n->m_next = 0;
        if (m_first == n) m_first = next;
        if (m_last == n) m_last = prev;
        m_count--;
    }
}

//! 0x0053F52C Unk_main_vtable_005DA8D4D2Ev
Unk_main_vtable_005DA8D4::~Unk_main_vtable_005DA8D4() {
    Unk_NodeLink* end = m_end;
    Unk_NodeLink* next;
    for (Unk_NodeLink* n = m_first; n != end; n = next) {
        next = n->m_next;
        Unk_NodeLink* prev = n->m_prev;
        if (prev) prev->m_next = next;
        n->m_prev = 0;
        if (next) next->m_prev = prev;
        n->m_next = 0;
        if (m_first == n) m_first = next;
        if (m_last == n) m_last = prev;
        m_count--;
    }
}

//! 0x0053F5D4 Unk_main_vtable_005DA8E4D2Ev
Unk_main_vtable_005DA8E4::~Unk_main_vtable_005DA8E4() {
    Unk_NodeLink* end = m_end;
    Unk_NodeLink* next;
    for (Unk_NodeLink* n = m_first; n != end; n = next) {
        next = n->m_next;
        Unk_NodeLink* prev = n->m_prev;
        if (prev) prev->m_next = next;
        n->m_prev = 0;
        if (next) next->m_prev = prev;
        n->m_next = 0;
        if (m_first == n) m_first = next;
        if (m_last == n) m_last = prev;
        m_count--;
    }
}

//! 0x0053F67C Unk_main_vtable_005DA8F4D2Ev
Unk_main_vtable_005DA8F4::~Unk_main_vtable_005DA8F4() {
    Unk_NodeLink* end = m_end;
    Unk_NodeLink* next;
    for (Unk_NodeLink* n = m_first; n != end; n = next) {
        next = n->m_next;
        Unk_NodeLink* prev = n->m_prev;
        if (prev) prev->m_next = next;
        n->m_prev = 0;
        if (next) next->m_prev = prev;
        n->m_next = 0;
        if (m_first == n) m_first = next;
        if (m_last == n) m_last = prev;
        m_count--;
    }
}

//! 0x0053F7E8 Unk_main_vtable_005DA914D2Ev
Unk_main_vtable_005DA914::~Unk_main_vtable_005DA914() {
    Unk_NodeLinkBig* end = m_end;
    Unk_NodeLinkBig* next;
    for (Unk_NodeLinkBig* n = m_first; n != end; n = next) {
        next = n->m_next;
        Unk_NodeLinkBig* prev = n->m_prev;
        if (prev) prev->m_next = next;
        n->m_prev = 0;
        if (next) next->m_prev = prev;
        n->m_next = 0;
        if (m_first == n) m_first = next;
        if (m_last == n) m_last = prev;
        m_count--;
    }
}

//! 0x0053F9B0 Unk_main_vtable_005DA934D2Ev
Unk_main_vtable_005DA934::~Unk_main_vtable_005DA934() {
    Unk_NodeLinkHuge* end = m_end;
    Unk_NodeLinkHuge* next;
    for (Unk_NodeLinkHuge* n = m_first; n != end; n = next) {
        next = n->m_next;
        Unk_NodeLinkHuge* prev = n->m_prev;
        if (prev) prev->m_next = next;
        n->m_prev = 0;
        if (next) next->m_prev = prev;
        n->m_next = 0;
        if (m_first == n) m_first = next;
        if (m_last == n) m_last = prev;
        m_count--;
    }
}
