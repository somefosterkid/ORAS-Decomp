//@flags: O2
//! 0x0054E70C sub_main_0054E70C
#include "main/Unk_main_Build_003904B8.h"

typedef Unk_main_vtable_005DE47C Pool;
typedef Unk_main_Build_003904B8_Node10 Node;
static __forceinline Node *Take(Pool *pool, u32 *index) {
    Node *node = 0;
    for (u32 i = 0; i < pool->m_20->m_0; i++) {
        if (!pool->m_20->IsUsed(i)) {
            if (index) {
                *index = i;
            }
            node = &pool->m_1c[index ? i : 0];
            pool->m_24.m_Clear(node, pool->m_24.m_Arg);
            node->m_prev = 0;
            node->m_next = 0;
            break;
        }
    }
    return node;
}

extern "C" Node *sub_main_0054E70C(Pool *pool) {
    u32 index = 0;
    Node *node = Take(pool, &index);
    if (!node) {
        return node;
    }
        node->m_next = &pool->m_c;
        node->m_prev = pool->m_c.m_prev;
        pool->m_c.m_prev->m_next = node;
        pool->m_c.m_prev = node;
        pool->m_20->Use(index);
    pool->m_8++;
    return node;
}
