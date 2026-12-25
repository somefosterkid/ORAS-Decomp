#ifndef UNK_MAIN_BLOCKHEAP_H
#define UNK_MAIN_BLOCKHEAP_H
#include "types.h"
#include "main/Unk_DLink.h"

extern "C" void sub_main_003BD15C(Unk_DLink *head, Unk_DLink *node);
extern "C" void sub_main_003BD178(Unk_DLink *node);

// Block header; the names are guesses from use.
struct Unk_main_Block {
    Unk_DLink m_link;
    u32 m_size;
    u32 m_dataOffset;
    Unk_main_Block() {
        m_link.m_next = 0;
        m_link.m_prev = 0;
        m_size = 0;
        m_dataOffset = 0;
    }
    // the usable memory starts m_dataOffset bytes past the header
    u8 *GetData() {
        u32 offset = m_dataOffset;
        offset += sizeof(Unk_main_Block);
        return reinterpret_cast<u8 *>(this) + offset;
    }
};

// Intrusive list whose link lies m_offset bytes into each element.
struct Unk_main_BlockList {
    Unk_DLink m_startEnd;
    s32 m_count;
    s32 m_offset;

    Unk_DLink *toLink(Unk_main_Block *block) const {
        return reinterpret_cast<Unk_DLink *>(reinterpret_cast<u8 *>(block) + m_offset);
    }
    Unk_main_Block *toBlock(Unk_DLink *link) const {
        return link ? reinterpret_cast<Unk_main_Block *>(reinterpret_cast<u8 *>(link) - m_offset) : 0;
    }
    Unk_main_Block *front() const {
        if (m_count <= 0) {
            return 0;
        }
        return toBlock(m_startEnd.m_next);
    }
    Unk_main_Block *next(Unk_main_Block *block) const {
        Unk_DLink *link = toLink(block)->m_next;
        if (link == &m_startEnd) {
            return 0;
        }
        return toBlock(link);
    }
    void pushBack(Unk_main_Block *block) {
        sub_main_003BD15C(&m_startEnd, toLink(block));
        m_count++;
    }
    void erase(Unk_main_Block *block) {
        sub_main_003BD178(toLink(block));
        m_count--;
    }
};

// The class and its fields are guesses.
struct Unk_main_BlockHeap {
    u8 unk_0[0x70];
    u8 m_70;
    u8 unk_71[3];
    Unk_main_BlockList m_74;
    Unk_main_BlockList m_84;
};
#endif
