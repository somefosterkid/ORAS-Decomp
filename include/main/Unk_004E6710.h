#ifndef INCLUDE_MAIN_UNK_004E6710_H
#define INCLUDE_MAIN_UNK_004E6710_H

#include "types.h"

// Names guessed; only the offsets are the game's.
struct Unk_004E6710_Info {
    u8 unk_0[0x14];
    u16 m_14;
    u16 m_16;
};

// A size/layout description that validates itself (returns 0 when valid, 2 when not).
class Unk_004E6710 {
public:
    s32 sub_004E6710();
    u8 unk_0[0xc];
    Unk_004E6710_Info* m_c;
    u8 m_10;
    s32 m_14;
    u8 unk_18[4];
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
};

// The same description without the leading size flag word (0x004E6D94).
class Unk_004E6D94 {
public:
    s32 sub_004E6D94();
    u8 unk_0[0xc];
    Unk_004E6710_Info* m_c;
    u8 m_10;
    s32 m_14;
    u8 unk_18[4];
    s32 m_1c;
    s32 m_20;
    s32 m_24;
};

#endif
