#ifndef UNK_MAIN_BYTES5_H
#define UNK_MAIN_BYTES5_H

#include "types.h"

// Five signed bytes set by a static initializer (0x004FECD0 builds the one at 0x0062F26C with all five 0x7F).
// The constructor takes all five values: the game keeps the constant in r4, the argument registers are taken.
// Names guessed.
struct Unk_main_Bytes5 {
    s8 m_00;
    s8 m_01;
    s8 m_02;
    s8 m_03;
    s8 m_04;

    Unk_main_Bytes5(s8 a, s8 b, s8 c, s8 d, s8 e) : m_00(a), m_01(b), m_02(c), m_03(d), m_04(e) {}
};

#endif
