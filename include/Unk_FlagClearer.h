#ifndef UNK_FLAGCLEARER_H
#define UNK_FLAGCLEARER_H

#include "types.h"

// The classes and their fields are guesses.
struct Unk_FlagTarget4D {
    u8 unk_00[0x4d];
    u8 m_4d;
};

struct Unk_SubObj150 {
    u8 unk_00[4];
};

struct Unk_FlagClearer {
    u8 unk_00[0x13c];
    Unk_FlagTarget4D *m_13c;
    u8 unk_140[0x10];
    Unk_SubObj150 m_150;

    void Reset();
};

void sub_00329BD0(Unk_SubObj150 *p);

#endif
