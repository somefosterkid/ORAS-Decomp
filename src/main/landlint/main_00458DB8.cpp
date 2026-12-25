//! 0x00458DB8 _ZN24Unk_main_vtable_005E06ACD1Ev
//! 0x00458CC0 _ZN24Unk_main_vtable_005E06ACD0Ev
#include "types.h"
#include "Unk_main_vtable_005E06AC.h"
#include "proto/_ZdlPv.h"
#include "proto/sub_0010A350.h"
#include "Unk_GroupLists_004416FC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"
Unk_main_vtable_005E06AC::~Unk_main_vtable_005E06AC() {
    if (!IsDone()) {
        sub_00126174(0, 0, 0);
    }
    Unk_main_vtable_005E06AC_Node *node = m_14;
    while (node != 0) {
        Unk_main_vtable_005E06AC_Node::Link link = node->m_link;
        if (link.m_prev != 0) link.m_prev->m_link.m_next = link.m_next; else m_14 = link.m_next;
        if (node->m_link.m_next != 0) node->m_link.m_next->m_link.m_prev = node->m_link.m_prev; else m_18 = node->m_link.m_prev;
        if (node->IsBusy() && node->m_24 != 0) {
            sub_00139DA4(node->m_24);
            node->m_24 = 0;
        }
        if (node != 0) delete node;
        node = link.m_next;
        m_1c++;
    }
    sub_0010A350(m_4, 0x107);
}
