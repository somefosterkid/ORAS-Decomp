//@flags: fpreg
#include "Unk_main_vtable_005E02D4.h"

//! 0x0043A160 Unk_main_vtable_005E02D4::vf2
void Unk_main_vtable_005E02D4::vf2(const Unk_main_vtable_005D705C* a1) {
    Unk_main_vtable_005E02D4_Node* node = m_4.m_free;
    Unk_main_vtable_005E02D4_Node* sentinel = m_4.m_sentinel;
    if (node != 0) {
        m_4.m_free = node->m_next;
    } else {
        if (m_4.m_cur == m_4.m_end) {
            u32 n;
            if (m_4.m_chunks == 0) {
                n = 0x20;
            } else {
                u32 c = m_4.m_chunks->m_count;
                n = c + (c >> 1) + (c >> 3);
                c += 0x20;
                n = c > n ? c : n;
            }
            Unk_main_vtable_005E02D4_Chunk* ch = (Unk_main_vtable_005E02D4_Chunk*)sub_00184910(sizeof(Unk_main_vtable_005E02D4_Chunk));
            ch->m_nodes = (Unk_main_vtable_005E02D4_Node*)sub_00184910(n * sizeof(Unk_main_vtable_005E02D4_Node));
            ch->m_next = m_4.m_chunks;
            ch->m_count = n;
            m_4.m_chunks = ch;
            m_4.m_cur = ch->m_nodes;
            m_4.m_end = m_4.m_cur + n;
        }
        node = m_4.m_cur;
        m_4.m_cur = node + 1;
    }
    new (&node->m_item) Unk_main_vtable_005D705C(*a1);
    node->m_next = sentinel;
    node->m_prev = sentinel->m_prev;
    sentinel->m_prev->m_next = node;
    sentinel->m_prev = node;
    m_4.m_count++;
}

//! 0x0043A308 _ZN24Unk_main_vtable_005E02D4D1Ev
//! 0x0043A270 _ZN24Unk_main_vtable_005E02D4D0Ev
Unk_main_vtable_005E02D4::~Unk_main_vtable_005E02D4() {
    sub_0016FA60(&m_4);
}
