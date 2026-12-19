#ifndef UNK_BITS2C_H
#define UNK_BITS2C_H

#include "types.h"
#include "MemberRecords.h"

// The class and its fields are guesses.
struct Unk_Bits2C {
    u8 unk_0[0x2];
    u16 m_2;  // fieldinfer: +0x2, 1 fn (asm)
    u16 m_4;  // fieldinfer: +0x4, 1 fn (asm)
    u16 m_6;  // fieldinfer: +0x6, 1 fn (asm)
    u16 m_8;  // fieldinfer: +0x8, 1 fn (asm)
    u8 unk_A[0x12];
    Unk_Rec_Bits2C_1C m_1c;  // fieldinfer: +0x1c, 1 fn (membertypes: game copies 3 words as one object)
    u32 m_28;  // fieldinfer: +0x28, 3 fn (asm)
    u32 m_2c;

    void SetField(u32 v);
};

#endif
