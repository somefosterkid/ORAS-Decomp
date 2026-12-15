#ifndef UNK_SLOT34_H
#define UNK_SLOT34_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Slot34 {
    u8 unk_00[0x2c];
    u32 m_2c;
    u8 unk_30[4];
    u8 *m_34;

    u8 *GetSlot();
};

struct Unk_Link20 {
    u8 unk_00[0x20];
    u32 m_20;
};

struct Unk_PairClear {
    u8 unk_00[4];
    u32 m_04;
    u32 m_08;

    void Clear(u32 unused);
};

void sub_0032ADEC(Unk_Link20 **pp);

#endif
