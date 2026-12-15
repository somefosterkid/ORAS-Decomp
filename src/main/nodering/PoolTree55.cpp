#include "Unk_PoolTree.h"

//! 0x00557450 f_PoolFree_00557450
void f_PoolFree_00557450(Unk_Pool<Unk_TailValue>* pool, Unk_PoolNode<Unk_TailValue>* n) {
    while (n) {
        f_PoolFree_00557450(pool, n->m_right);
        Unk_TailValue* v = &n->m_value;
        Unk_PoolNode<Unk_TailValue>* cur = n;
        n = n->m_left;
        cur->m_right = pool->m_free;
        sub_0056E45C(&v->m_tail);
        pool->m_free = cur;
    }
}

// 0x0054FB20 (virtual payload release) and 0x00554604 (resource payload): same shape; register/vtable load order not reproduced.
