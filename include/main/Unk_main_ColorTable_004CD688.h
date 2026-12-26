#ifndef UNK_MAIN_COLORTABLE_004CD688_H
#define UNK_MAIN_COLORTABLE_004CD688_H

#include "types.h"

// g6t7537: the object sub_main_004CD688 reads: rows of 4-byte colours it hands to sub_main_00371AB4.
// Names and unknown members are guesses.
struct Unk_main_Color4_00371AB4 {
    u8 v[4];
};

struct Unk_main_ColorTable_004CD688 {
    u8 m_00[0x68];
    Unk_main_Color4_00371AB4 **m_68;
};

#endif
