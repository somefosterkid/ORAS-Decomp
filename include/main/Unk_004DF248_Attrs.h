#ifndef INCLUDE_MAIN_UNK_004DF248_ATTRS_H
#define INCLUDE_MAIN_UNK_004DF248_ATTRS_H

#include "types.h"
#include "main/Unk_main_AttrCheck_004DD51C.h"

// what 0x004DF248 fills: a small header and the attributes around a model (names are guesses)
struct Unk_004DF248_Attrs {
    s16 m_0;
    s16 m_2;
    s16 m_4;
    s16 m_6;
    Unk_main_SquareAttr m_8[25];
};

#endif
