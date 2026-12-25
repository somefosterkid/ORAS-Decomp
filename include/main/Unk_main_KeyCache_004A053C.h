#ifndef INCLUDE_MAIN_UNK_MAIN_KEYCACHE_004A053C_H
#define INCLUDE_MAIN_UNK_MAIN_KEYCACHE_004A053C_H

#include "types.h"

// The object 0x004A053C searches: a chain of blocks, each with a ring of (64-bit key, id) entries.
struct Unk_main_KeyLink_004A053C {
    Unk_main_KeyLink_004A053C *m_0;
    Unk_main_KeyLink_004A053C *m_next;  // +4
};

struct Unk_main_KeyEntry_004A053C : Unk_main_KeyLink_004A053C {
    u64 m_key;  // +8
    s32 m_id;   // +0x10
};

struct Unk_main_KeyBlock_004A053C {
    Unk_main_KeyBlock_004A053C *m_next;  // +0
    u8 unk_4[0x14];
    Unk_main_KeyLink_004A053C m_ring;    // +0x18: the ring's end mark

    Unk_main_KeyEntry_004A053C *Find(u64 key) const {
        for (Unk_main_KeyLink_004A053C *p = m_ring.m_next; p != &m_ring; p = p->m_next) {
            Unk_main_KeyEntry_004A053C *e = static_cast<Unk_main_KeyEntry_004A053C *>(p);
            if (e->m_key == key) return e;
        }
        return 0;
    }
    bool FindId(u64 key, s32 *id) const {
        Unk_main_KeyEntry_004A053C *e = Find(key);
        if (e != 0) {
            *id = e->m_id;
            return true;
        }
        return false;
    }
};

struct Unk_main_KeyCache_004A053C {
    u8 unk_0[0xc];
    Unk_main_KeyBlock_004A053C *m_blocks;  // +0xc
};

#endif
