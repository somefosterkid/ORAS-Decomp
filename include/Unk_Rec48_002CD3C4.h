#ifndef UNK_REC48_002CD3C4_H
#define UNK_REC48_002CD3C4_H

#include "types.h"

// The stack records of sub_main_004183EC: the header sub_main_002CD3C4 reads from a data block, one entry of its
// table (sub_main_002CD2B4 copies it by index) and the block itself. Sizes from the frame of that function;
// the field meanings follow from their uses there.
struct Unk_Rec48_002CD3C4 {
    u8 unk_0[0x22];
    u8 m_22;      // +0x22: 0 = not usable
    u8 unk_23[0x5];
    u32 m_28;     // +0x28: number of entries
    u32 m_2c;
};

struct Unk_Rec20_002CD2B4 {
    u32 m_0;
    u32 m_4;      // +0x4: size of the entry's data
    u32 m_8;      // +0x8: its offset in the block
    u32 m_c;
    u32 m_10;
};

struct Unk_Block_002CD3C4 {
    const u8 *m_data;
    u32 m_size;
};

#endif
