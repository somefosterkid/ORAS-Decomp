#ifndef UNK_QUAD32_H
#define UNK_QUAD32_H

#include "types.h"

// four words moved as one unit (a row of a matrix or a four-component vector); the component type is not known
struct Unk_Quad32 {
    u32 m_w0;
    u32 m_w1;
    u32 m_w2;
    u32 m_w3;
};

struct Unk_Words7 {
    u32 m_w[7];
};

struct Unk_Quad32x2 {
    Unk_Quad32 m_q[2];
};

// Objects of different classes that hand out one quad (or two) at a fixed byte offset: only that field is known.
template <int OFFSET>
struct Unk_HasQuadAt {
    u8 m_pad[OFFSET];
    Unk_Quad32 m_quad;
};

template <int OFFSET>
struct Unk_HasQuadPairAt {
    u8 m_pad[OFFSET];
    Unk_Quad32x2 m_quads;
};

// a table of 100 quads that starts one word into the object
struct Unk_QuadTable100 {
    u32 m_unk00;
    Unk_Quad32 m_quad[100];
};

// a small stack of up to three quads
struct Unk_QuadStack3 {
    u8 m_pad00[0x5c];
    u32 m_count;
    Unk_Quad32 m_quad[3];
};

// a flagged holder of seven words filled from another object
struct Unk_Words7Dst {
    u8 m_pad00[0x2c];
    Unk_Words7 m_words;
    u8 m_pad48[0x2d];
    bool m_unk75;
};

struct Unk_Words7Src {
    u8 m_pad00[4];
    Unk_Words7 m_words;
};

#endif
