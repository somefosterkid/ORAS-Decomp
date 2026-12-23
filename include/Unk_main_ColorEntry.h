#ifndef UNK_MAIN_COLORENTRY_H
#define UNK_MAIN_COLORENTRY_H

#include "types.h"
#include "MathTypes.h"

// One entry of the 89-entry table 0x005F57D0: a colour (0, 0, 0, 0) or (1, 1, 1, 1) built by the file's static
// initializer 0x004FB390 between words that are static data. Names guessed.
struct Unk_main_ColorEntry {
    s32 m_0;
    s32 m_4;
    Vec4Init m_color;
    s32 m_18;
};

// Three words that the default constructor (0x0011DA5C) sets to 1.
struct Unk_main_ThreeOnes {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    Unk_main_ThreeOnes();
};

// Two words cleared by the constructor; the destructor (0x001FBB2C) is empty but registered with atexit.
struct Unk_main_ClearedPair {
    s32 m_0;
    s32 m_4;
    Unk_main_ClearedPair() : m_0(0), m_4(0) {}
    ~Unk_main_ClearedPair();
};

#endif
