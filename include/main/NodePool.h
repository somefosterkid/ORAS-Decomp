#ifndef INCLUDE_NODEPOOL_H
#define INCLUDE_NODEPOOL_H

#include "types.h"
#include "HeapNew.h"

struct NodePool;

// One pool slot: a 0x1c header followed by the inline payload.
struct NodePoolNode {
    NodePool* m_owner;
    NodePoolNode* m_prev;
    NodePoolNode* m_next;
    u32 m_key;
    void* m_data;
    u32 m_size;
    u8 m_heap;
    u8 pad_19[3];
};

struct NodePool {
    u32 m_count;
    u32 m_payloadSize;
    Unk_main_Heap* m_heapObj;
    u8 m_flag0;
    u8 m_flag1;
    u8 pad_e[2];
    NodePoolNode* m_slots;
    NodePoolNode m_head;
    u32 m_used;
    NodePoolNode* m_free;

    NodePool(Unk_main_Heap* heap, Unk_main_Heap* heapObj, u32 count, u32 payloadSize);
    NodePoolNode* alloc(u32 arg, u32 size, u32 key);
};

#endif
