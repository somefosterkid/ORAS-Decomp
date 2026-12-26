//@flags: fpreg
#include "main/NodePool.h"
#include "proto/sub_main_0015EBE0.h"


//? 0x003A7A00 NodePool::NodePool@C1 -- giveup: sched diff, 34w
NodePool::NodePool(Unk_main_Heap* heap, Unk_main_Heap* heapObj, u32 count, u32 payloadSize)
{
    m_heapObj = heapObj;
    m_count = count;
    m_flag0 = 0;
    m_flag1 = 0;
    m_used = 0;
    m_payloadSize = (payloadSize + 3) & ~3u;
    m_free = 0;
    u32 total = (m_payloadSize + sizeof(NodePoolNode)) * count;
    m_slots = (NodePoolNode*)sub_0012BB30(heap, total, heap->vf7(), 1);
    for (u32 i = 0; i < m_count; i++) {
        NodePoolNode* n = (NodePoolNode*)((u8*)m_slots + i * (m_payloadSize + sizeof(NodePoolNode)));
        n->m_owner = this;
        n->m_prev = &m_head;
        n->m_next = &m_head;
        n->m_key = 0;
        n->m_data = 0;
        n->m_size = 0;
        n->m_heap = 0;
        n->m_next = m_free;
        n->m_prev = 0;
        if (m_free)
            m_free->m_prev = n;
        m_free = n;
    }
    m_head.m_prev = &m_head;
    m_head.m_next = &m_head;
    m_head.m_key = 0;
    m_head.m_data = 0;
    m_head.m_size = 0;
    m_head.m_heap = 0;
    m_head.m_owner = this;
    m_used = 0;
}

//? 0x003A77E0 NodePool::alloc
NodePoolNode* NodePool::alloc(u32 arg, u32 size, u32 key)
{
    NodePoolNode* n = m_free;
    if (n) {
        m_free = n->m_next;
        if (n->m_next)
            n->m_next->m_prev = 0;
    }
    if (!n)
        return 0;
    n->m_size = arg;
    n->m_key = key;
    if (size > m_payloadSize) {
        Unk_main_Heap* h = m_heapObj;
        n->m_data = sub_0012BB30(h, size, h->vf7(), 1);
        n->m_heap = 1;
    } else {
        n->m_data = n + 1;
        sub_main_0015EBE0(n + 1, size);
        n->m_heap = 0;
    }
    NodePoolNode* p = m_head.m_next;
    while (p != &m_head) {
        if (p->m_key > n->m_key) {
            n->m_next = p;
            n->m_prev = p->m_prev;
            p->m_prev->m_next = n;
            p->m_prev = n;
            return n;
        }
        p = p->m_next;
    }
    n->m_prev = m_head.m_prev;
    n->m_next = &m_head;
    m_head.m_prev->m_next = n;
    m_head.m_prev = n;
    return n;
}
