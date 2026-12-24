#ifndef MAIN_UNK_VEC2FLAG_00310028_H
#define MAIN_UNK_VEC2FLAG_00310028_H

#include "types.h"

// Unknown identity. sub_main_00310028 stores a pair of floats into the object its argument points to
// and marks it changed; offsets are the game's, names are guesses.
struct Unk_00310028_Pair { f32 x, y; };
struct Unk_00310028_Obj {
    u8 m_pad0[0x10];
    Unk_00310028_Pair m_10;
    u8 m_pad18[0xc];
    u8 m_24;
};
struct Unk_00310028_Ref { Unk_00310028_Obj *m_0; };

#endif
