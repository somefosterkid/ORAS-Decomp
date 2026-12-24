#ifndef INCLUDE_UNK_001EBD94_H
#define INCLUDE_UNK_001EBD94_H
#include "types.h"

// A 0xE058 byte block copied out of the save data (names guessed).
struct Unk_001EBD94_Block {
    u8 m_0[0x48];
    u8 m_48;
    u8 m_49[0xE058 - 0x49];
};

struct Unk_001EBD94_Save {
    u8 m_0[0x64278];
    Unk_001EBD94_Block m_64278;
};

struct Unk_001EBD94_Holder {
    Unk_001EBD94_Save *m_0;
};

struct Unk_001EBD94_Game {
    u8 m_0[0x1C];
    Unk_001EBD94_Holder *m_1c;
};

struct Unk_001EBD94_Owner {
    u8 m_0[8];
    bool m_8;
};

#endif
