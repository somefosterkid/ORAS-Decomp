#include "DllBattle/Unk_DllBattle_NodeList.h"

//! DllBattle:0x000512FC f_DllBattle_000512FC
Unk_DllBattle_Node *f_DllBattle_000512FC(u32 a, u32 b) {
    Unk_DllBattle_Node *n = data_DllBattle_001092B0.m_head;
    while (n != 0) {
        if ((n->m_flags & 0x20000000) && n->m_10 == a && n->m_3a == b && !(n->m_flags & 0x8000000)) {
            return n;
        }
        n = n->m_next;
    }
    return 0;
}
