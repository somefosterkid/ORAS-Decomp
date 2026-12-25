// code.bin 0x0041F2B0 / 0x0041F878: owners of a list of layout images that are drawn on first use. Names guessed.
#ifndef INCLUDE_MAIN_UNK_MAIN_IMAGESLOTS_0041F2B0_H
#define INCLUDE_MAIN_UNK_MAIN_IMAGESLOTS_0041F2B0_H
#include "types.h"

struct Unk_main_struct_00346D34;
struct Unk_main_00354D34_Gfx;

// one bit per image in m_20: set once the image has been drawn
struct Unk_main_ImageBits_0041F2B0 {
    u8 unk_0[0xc];
    void *m_c;
    void *m_10;
    u8 unk_14[8];
    u32 m_1c;
    u8 *m_20;
};

// which entry holds an image (m_0), and where an entry's image went (m_2)
struct Unk_main_ImageSlot_0041F878 {
    u16 m_0;
    u16 m_2;
};
struct Unk_main_ImageSlots_0041F878 {
    u32 m_0;
    Unk_main_ImageSlot_0041F878 *m_4;
    u32 m_8;
    Unk_main_struct_00346D34 *m_c;
    Unk_main_00354D34_Gfx *m_10;
    void *m_14;
};
#endif
