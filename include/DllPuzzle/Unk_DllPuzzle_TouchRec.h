#ifndef DLLPUZZLE_UNK_DLLPUZZLE_TOUCHREC_H
#define DLLPUZZLE_UNK_DLLPUZZLE_TOUCHREC_H

#include "types.h"
#include "MathTypes.h"

struct Unk_DllPuzzle_Color4 {
    u32 r, g, b, a;
};

// the record DllPuzzle:0x00006728 builds on the stack and hands to slot 0x88 of the panel: two corners and a colour
struct Unk_DllPuzzle_TouchRec {
    Unk_Vec4f m_00;
    Unk_Vec4f m_10;
    Unk_DllPuzzle_Color4 m_20;
};

#endif
