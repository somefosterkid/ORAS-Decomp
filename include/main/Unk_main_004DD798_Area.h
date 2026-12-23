#ifndef UNK_MAIN_004DD798_AREA_H
#define UNK_MAIN_004DD798_AREA_H
#include "types.h"
// argument of code.bin 0x004DD798: a centre and a grid of flags; names are guesses.
struct Unk_main_004DD798_Area {
    s32 m_0;
    s32 m_4;
    f32 m_8;
    f32 m_C;
    s16 m_10;   // columns
    s16 m_12;   // rows
    u8 m_14[1]; // one flag per cell, m_10 * m_12 entries
};
#endif
