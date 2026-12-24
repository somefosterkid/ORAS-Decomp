#ifndef DLLTITLE_UNK_00012674_H
#define DLLTITLE_UNK_00012674_H
#include "types.h"

// DllTitle:00012674 reads a word of a record inside a large object (names guessed).
struct Unk_DllTitle_00012674_Rec {
    u8 unk_0[0x18];
    u32 m_18;
};
struct Unk_DllTitle_00012674_Big {
    u8 unk_0[0x141c];
    Unk_DllTitle_00012674_Rec m_141c;
};
struct Unk_DllTitle_00012674_Holder {
    u32 m_0;
    Unk_DllTitle_00012674_Big *m_4;
};

#endif
