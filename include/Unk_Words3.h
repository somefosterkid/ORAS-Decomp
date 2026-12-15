#ifndef UNK_WORDS3_H
#define UNK_WORDS3_H

#include "types.h"

// three words moved as a unit (a three-component vector; component type unknown)
struct Unk_Words3 {
    u32 m_w0;
    u32 m_w1;
    u32 m_w2;
};

// holder of a word and two three-word vectors set together (Battle and Contest objects share this layout)
struct Unk_Words3PairHolder {
    u8 m_pad00[0x88];
    u32 m_unk88;
    Unk_Words3 m_unk8c;
    Unk_Words3 m_unk98;
};

#endif
