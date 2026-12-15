#include "Unk_TreePool.h"

// 0x0054FB20 (unmatched, 4 words: scheduling of the free-list load vs vptr load, 8 tries)
// f_TreePool_Release_0054FB20
void f_TreePool_Release_0054FB20(Unk_TreePool* pool, Unk_TreeNode* node) {
    while (node) {
        f_TreePool_Release_0054FB20(pool, node->m_left);
        Unk_TreeNode* next = node->m_right;
        node->m_left = pool->m_free;
        Unk_TreePayload* payload = &node->m_payload;
        payload->~Unk_TreePayload();
        pool->m_free = node;
        node = next;
    }
}
