#ifndef UNK_ENTRYTABLE_H
#define UNK_ENTRYTABLE_H

#include "types.h"

// The classes, fields and names are guesses: only the offsets are the game's.
struct Unk_ListNode {
    Unk_ListNode* m_next;
    Unk_ListNode* m_prev;
};

// A 0x201c byte entry: 16 byte key, flags (bit 0 = busy, bit 1.. = size), payload, list node.
struct Unk_TableEntry {
    u8 m_key[0x10];
    u32 m_flags;
    u8 m_data[0x2000];
    Unk_ListNode m_node;
};

struct Unk_EntryTable {
    u8 unk_00[0x1c];
    u32 m_count;
    Unk_ListNode m_head;

    u8* sub_00441FF0(const void* key, u32* size);
    Unk_ListNode* End();
};

struct Unk_EntryOwner {
    u8 unk_00[0x1a8];
    Unk_EntryTable* m_1a8;
};

struct Unk_EntryRoot {
    u8 unk_00[0x1c];
    Unk_EntryOwner* m_1c;
};

#endif
