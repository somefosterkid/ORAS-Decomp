#ifndef INCLUDE_MAIN_UNK_MAIN_004CF210_H
#define INCLUDE_MAIN_UNK_MAIN_004CF210_H

#include "types.h"

// Offsets only; all names are placeholders. Elements of 0x84 bytes, summed over four slots by 0x004CF210.
struct Unk_main_004CF210_Item {
    u8 m_0[0x84];
};
extern "C" u32 sub_main_004BEB04(Unk_main_004CF210_Item *item, u8 slot);
struct Unk_main_004CF210 {
    u8 m_0[0x708];
    Unk_main_004CF210_Item *m_708;
    u8 m_70c[4];
    u8 m_710;
    u32 Get(u32 index, u8 slot) const {
        return index < m_710 ? sub_main_004BEB04(&m_708[index], slot) : 0;
    }
};

#endif
