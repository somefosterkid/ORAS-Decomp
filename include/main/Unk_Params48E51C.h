#ifndef INCLUDE_MAIN_UNK_PARAMS48E51C_H
#define INCLUDE_MAIN_UNK_PARAMS48E51C_H

#include "types.h"

// Parameter block copied by sub_main_0048E51C. Names are guesses.
struct Unk_Params48E51C {
    f32 m_00[8];
    u32 m_20[3];
};
struct Unk_Owner48E51C {
    u8 m_00[0xC];
    Unk_Params48E51C m_0C;
    u8 m_38;
};
// 0x003C8B80: the same block at +0x10
struct Unk_Owner3C8B80 {
    u8 m_00[0x10];
    Unk_Params48E51C m_10;
};

#endif
