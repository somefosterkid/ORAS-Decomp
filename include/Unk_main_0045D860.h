#ifndef UNK_MAIN_0045D860_H
#define UNK_MAIN_0045D860_H

#include "types.h"

// a table of 0x30-byte records looked up by their first word; names are unknown
struct Unk_main_0045D860_Item {
    s32 m_key;
    u8 unk_4[0x2c];
};

struct Unk_main_0045D860 {
    u8 unk_0[0x8];
    s32 m_count;
    Unk_main_0045D860_Item *m_items;
};

#endif
