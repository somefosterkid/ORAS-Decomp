#ifndef HOIST_UNK_NEXHEAP_H
#define HOIST_UNK_NEXHEAP_H

#include "types.h"
#include "nn/nex/RecursiveMutex.h"

// Names are guesses: only the offsets are the game's.
struct Unk_NexPool;

typedef void (*Unk_NexTag)();

// A free block: the first word is the next free block, or the tag of its owner once handed out.
struct Unk_NexBlock {
    union {
        Unk_NexBlock* m_next;
        Unk_NexTag m_tag;
    } m_0;
    Unk_NexPool* m_pool;
    // the payload follows at +8
};

// One size class (0x34 bytes).
struct Unk_NexPool {
    u8 unk_0[8];
    u32 m_8;            // block size
    u32 m_c;            // allocations
    Unk_NexBlock* m_10; // free list
    u32 m_14;           // peak in use
    u32 m_18;           // in use
    u32 m_1c;
    u8 unk_20[8];
    u32 m_28;
    u32 m_2c;           // frees
    u32 m_30;           // misses (empty free list)
};

struct Unk_NexLock {
    u32 m_0;
    nn::nex::RecursiveMutex m_4;
};

struct Unk_NexHeap {
    Unk_NexPool* m_0;   // the size classes
    u32 m_4;            // their count
    u32 m_8;            // largest size
    u8 unk_c;
    u8 m_d;
    u8 unk_e[2];
    Unk_NexLock* m_10;
};

void sub_003B6E34();
#include "proto/sub_00184910.h"
void* sub_003B6B04(u32 size);
void* sub_003B6EC8(u32 size);

#endif
