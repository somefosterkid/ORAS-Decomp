#ifndef INCLUDE_MAIN_UNK_SDS3_00410D48_H
#define INCLUDE_MAIN_UNK_SDS3_00410D48_H
#include "types.h"

// The "3DS1" block: the magic and two groups of floats (names guessed). 0x00410D48 reads one from a
// stream and copies it into its owner at +0x38.
struct Unk_Floats7 {
    f32 m_0[7];
};
struct Unk_Floats8 {
    f32 m_0[8];
};
struct Unk_Sds3Block {
    u32 m_magic;
    Unk_Floats7 m_4;
    Unk_Floats8 m_20;
};
struct Unk_Sds3Owner_00410D48 {
    u8 pad_0[0x38];
    Unk_Sds3Block m_38;
};

#endif
