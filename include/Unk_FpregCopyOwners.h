#ifndef UNK_FPREGCOPYOWNERS_H
#define UNK_FPREGCOPYOWNERS_H

#include "Unk_Words.h"

// owners of word blocks copied whole by small setters/getters of code.bin (types not known yet)
struct Unk_main_003C8B24_Owner {
    u8 unk_0[0x3c];
    Unk_Words<5> m_3C;
};

struct Unk_main_004079A4_Owner {
    u8 unk_0[0x4];
    Unk_Words<4> m_4;
};

struct Unk_main_004E76D0_Source {
    u8 unk_0[0x8];
    Unk_Words<4> m_8;
};

struct Unk_main_002069D8_Block {
    u8 unk_0[0x4];
    Unk_Words<7> m_4;
    Unk_main_002069D8_Block &operator=(const Unk_main_002069D8_Block &o);  // the first word is not copied
};

#endif
