#ifndef UNK_ITEMS_004E8E80_H
#define UNK_ITEMS_004E8E80_H

#include "types.h"

// A table of 24 entries of 0x108 bytes starting at +0x104 (code.bin:0x004E8E80; names unknown).
struct Unk_Item_004E8E80 {
    u16 m_id;            // +0x00
    wchar_t m_title[36]; // +0x02, an empty title marks a free entry (0x0045F9B8, 0x0045FAA8)
    u32 m_4c;            // +0x4c, packed yyyymmdd
    u8 m_50;
    u8 m_51;             // +0x51, what the entry gives (1, 2: see GetKind)
    u8 m_flags;          // +0x52, bit 1 tested by 0x0045FAA8
    u8 unk_53[0x15];
    u8 m_68[0xa0];       // +0x68, the contents, by kind
};

struct Unk_Items_004E8E80 {
    u8 unk_0[0x104];
    Unk_Item_004E8E80 m_104[0x18];
    Unk_Item_004E8E80* Get(u32 i) {
        if (i < 0x18) {
            return m_104 + i;
        }
        return 0;
    }
    void Set(u32 i, const Unk_Item_004E8E80* item) {
        if (item != 0 && i < 0x18) {
            m_104[i] = *item;
        }
    }
    // number of entries with a title (0x0045F9B8, 0x0045FAA8)
    u32 Count() {
        u32 n = 0;
        for (u32 i = 0; i < 0x18; i++) {
            if (Get(i)->m_title[0] != 0) {
                n++;
            }
        }
        return n;
    }
    // m_51 of entry i; 0 outside the table (0x004E8E40/EBC/EFC)
    s32 GetKind(u32 i) {
        Unk_Item_004E8E80* item = Get(i);
        if (item) {
            return item->m_51;
        }
        return 0;
    }
};

#endif
