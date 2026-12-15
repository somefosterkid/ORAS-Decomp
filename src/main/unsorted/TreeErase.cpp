#include "Unk_TreeErase.h"

// 0x0054FB20 (virtual-destroy sibling) not matched: store/address-calc scheduling differs by 4 words

//! code.bin:0x00555054 _ZN9Unk_TreeP5EraseEP13Unk_TreeNodeP
void Unk_TreeP::Erase(Unk_TreeNodeP *n) {
    while (n) {
        Erase(n->m_right);
        Unk_TreeNodeP *cur = n;
        Unk_TreeValP *val = &cur->m_val;
        n = n->m_left;
        cur->m_right = m_free;
        sub_0018627C(val);
        m_free = cur;
    }
}

//! code.bin:0x00555DE8 _ZN9Unk_TreeQ5EraseEP13Unk_TreeNodeP
void Unk_TreeQ::Erase(Unk_TreeNodeP *n) {
    while (n) {
        Erase(n->m_right);
        Unk_TreeNodeP *cur = n;
        Unk_TreeValP *val = &cur->m_val;
        n = n->m_left;
        cur->m_right = m_free;
        sub_0018627C(val);
        m_free = cur;
    }
}
