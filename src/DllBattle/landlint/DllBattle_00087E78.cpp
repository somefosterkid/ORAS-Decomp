//! DllBattle:0x00087E78 sub_DllBattle_00087E78
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "proto/f_DllBattle_000003A8.h"
static __forceinline void Remove(Unk_DllBattle_NodeMgr *mgr, Unk_DllBattle_Node *n, Unk_DllBattle_Node *next) {
    if (n == 0 || !(n->m_flags & 0x20000000)) {
        return;
    }
    if (n->m_flags & 0x1000000) {
        n->m_flags |= 0x8000000;
        return;
    }
    Unk_DllBattle_Node *head = mgr->m_head;
    if (n == head) {
        mgr->m_head = next;
    }
    if (n->m_prev) {
        n->m_prev->m_next = next;
    }
    if (n->m_next) {
        n->m_next->m_prev = n->m_prev;
    }
    s32 count = mgr->m_freeCount;
    if (count == 0) {
        f_DllBattle_000003A8(0, 0, 0);
        return;
    }
    Unk_DllBattle_Node zero = {};
    *n = zero;
    s32 idx = count - 1;
    mgr->m_freeCount = idx;
    data_DllBattle_00011A00[idx] = n;
}
extern "C" void sub_DllBattle_00087E78(void) {
    Unk_DllBattle_NodeMgr *mgr = &data_DllBattle_001092B0;
    Unk_DllBattle_Node *n = mgr->m_head;
    while (n != 0) {
        Unk_DllBattle_Node *next = n->m_next;
        if (n->m_10 == 6) {
            Remove(mgr, n, next);
        }
        n = next;
    }
}
