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

// the sub-struct at +0x129A0 of the owner's data (names are guesses)
struct Unk_OwnerSel {
    u8 unk_00[0x34];
    u8 m_34;
    u8 m_35;
    u8 A() const { return m_34; }
    u8 B() const { return m_35; }
};

struct Unk_OwnerData {
    u8 unk_00[0x129a0];
    Unk_OwnerSel m_129a0;
    Unk_OwnerSel* Sel() { return &m_129a0; }
};

struct Unk_EntryOwner {
    Unk_OwnerData* m_0;
    u8 unk_04[0x1a4];
    Unk_EntryTable* m_1a8;
};

struct Unk_EntryRoot {
    u8 unk_00[0x1c];
    Unk_EntryOwner* m_1c;
};

#endif
