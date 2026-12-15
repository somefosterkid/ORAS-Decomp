#ifndef DLLPSSICONSELECT_UNK_DLLPSSICONSELECT_APPROACH_H
#define DLLPSSICONSELECT_UNK_DLLPSSICONSELECT_APPROACH_H

#include "types.h"

// Names are guesses; only the offsets are the game's.
struct Unk_DllPssIconSelect_Approach {
    u8 unk_0[4];
    s16 m_x;
    s16 m_y;
    s16 m_targetX;
    s16 m_targetY;
    u8 unk_C[4];
    u16 m_step;
    void f_00002D80();
};

#endif
