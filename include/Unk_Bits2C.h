#ifndef UNK_BITS2C_H
#define UNK_BITS2C_H

#include "types.h"
#include "MemberRecords.h"

// The class and its fields are guesses.
struct Unk_Bits2C {
    u8 unk_0[0x1c];
    Unk_Rec_Bits2C_1C m_1c;  // fieldinfer: +0x1c, 1 fn (membertypes: game copies 3 words as one object)
    u8 unk_28[0x4];
    u32 m_2c;

    void SetField(u32 v);
};

#endif
