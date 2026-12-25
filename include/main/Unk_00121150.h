#ifndef MAIN_UNK_00121150_H
#define MAIN_UNK_00121150_H

#include "../types.h"

// Scratch record read once while the object is set up
struct Unk_00121150Buffer {
    u8 m_0000[0x1004];
    u16 m_1004;
    u16 m_1006;
};

struct Unk_00121150Entry {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
};

struct Unk_00121150Work {
    u8 m_00[0x2C];
    u32 m_2C;
    u8 m_30[0xC];
    u8 m_3C[8];
    u32 m_44;
    u8 m_48[0x1C];
    Unk_00121150Entry m_64;
    u8 m_69[0xC7];
};

struct Unk_00121150 {
    u8 m_00[8];
    Unk_00121150Work m_08;
};

#endif
