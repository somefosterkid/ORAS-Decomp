// A memory pool that keeps its free blocks in an offset-linked list (code.bin 0x004D4634).
#ifndef MAIN_UNK_MAIN_BLOCKPOOL_004D4634_H
#define MAIN_UNK_MAIN_BLOCKPOOL_004D4634_H
#include <stddef.h>
#include "types.h"

struct Unk_main_PoolLink {
    Unk_main_PoolLink *m_next;
    Unk_main_PoolLink *m_prev;
};
struct Unk_main_PoolBlock {
    u32 m_0;
    u32 m_4;
    u32 m_8;   // size
    u32 m_c;   // bytes skipped behind this header
};
struct Unk_main_PoolList {
    Unk_main_PoolLink m_0;
    s32 m_8;   // count
    s32 m_c;   // offset of the link in a block

    Unk_main_PoolBlock *FromLink(Unk_main_PoolLink *link) {
        return reinterpret_cast<Unk_main_PoolBlock *>(reinterpret_cast<u8 *>(link) - m_c);
    }
    Unk_main_PoolLink *ToLink(Unk_main_PoolBlock *block) {
        return reinterpret_cast<Unk_main_PoolLink *>(reinterpret_cast<u8 *>(block) + m_c);
    }
    Unk_main_PoolBlock *Front() {
        if (m_8 <= 0) {
            return 0;
        }
        Unk_main_PoolLink *link = m_0.m_next;
        return link != 0 ? FromLink(link) : 0;
    }
    Unk_main_PoolBlock *Next(Unk_main_PoolBlock *block) {
        Unk_main_PoolLink *link = ToLink(block)->m_next;
        return link != &m_0 ? FromLink(link) : 0;
    }
};
struct Unk_main_BlockPool_004D4634 {
    u8 m_0[0x74];
    Unk_main_PoolList m_74;
};
#endif
