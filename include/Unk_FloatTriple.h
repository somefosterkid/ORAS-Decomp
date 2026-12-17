#ifndef UNK_FLOATTRIPLE_H
#define UNK_FLOATTRIPLE_H
#include "types.h"
// Three floats built by a header-inline constructor (armcc stores them with one vstmia when the
// registers line up). g6t558: 25 modules each build the same header globals in their file's static
// initializer: Unk_FloatQuad (0.7, 0.7, 1, 1), two Unk_FloatTriple (0, 0.75, 1.45) and (0, -0.8, 0.95)
// and one Unk_FloatTripleSet3. Names guessed.
struct Unk_FloatTriple {
    f32 m_x;
    f32 m_y;
    f32 m_z;
    Unk_FloatTriple(f32 x, f32 y, f32 z) : m_x(x), m_y(y), m_z(z) {}
};
// Three triples built as (-45, 30, 90), (0, 30, 120), (45, 30, 90) by its constructor.
struct Unk_FloatTripleSet3 {
    Unk_FloatTriple m_0;
    Unk_FloatTriple m_c;
    Unk_FloatTriple m_18;
    Unk_FloatTripleSet3() : m_0(-45.0f, 30.0f, 90.0f), m_c(0.0f, 30.0f, 120.0f), m_18(45.0f, 30.0f, 90.0f) {}
};
#endif
