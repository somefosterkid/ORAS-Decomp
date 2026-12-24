// A list inside a loaded file: a count, then one record per item with the item's byte offset from the list's start.
#ifndef UNK_MAIN_OFFSETLIST_004BFD74_H
#define UNK_MAIN_OFFSETLIST_004BFD74_H
#include "types.h"

struct Unk_main_OffsetList_004BFD74 {
    struct Entry {
        u32 m_0;
        s32 m_offset;  // bytes from the list's start
    };
    struct Item {
        u32 m_0;
        s32 m_value;
        u32 m_8;
        u8 m_name[4];  // length unknown
    };
    s32 m_count;
    Entry m_entries[1];  // m_count records

    Item *At(u32 i) {
        if ((u32)m_count <= i) {
            return 0;
        }
        return (Item *)(m_entries[i].m_offset + (u8 *)this);
    }
};

#endif
