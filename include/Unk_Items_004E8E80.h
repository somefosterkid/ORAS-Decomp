#ifndef UNK_ITEMS_004E8E80_H
#define UNK_ITEMS_004E8E80_H

#include "types.h"

// A table of 24 entries of 0x108 bytes starting at +0x104 (code.bin:0x004E8E80; names unknown).
struct Unk_Item_004E8E80 {
    u8 unk_0[0x51];
    u8 m_51;
    u8 unk_52[0x16];
    u8 m_68[0xa0];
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
