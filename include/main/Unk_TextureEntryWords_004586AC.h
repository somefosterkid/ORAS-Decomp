#ifndef UNK_TEXTUREENTRYWORDS_004586AC_H
#define UNK_TEXTUREENTRYWORDS_004586AC_H
#include "types.h"
// The 32-byte block copy of one texture entry. The game moves it through s0-s7 (code.bin 0x004586AC),
// so it is copied as eight floats loaded before the first store. Name is ours.
struct Unk_TextureEntryWords {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;
    Unk_TextureEntryWords &operator=(const Unk_TextureEntryWords &o) {
        f32 a = o.m_0;
        f32 b = o.m_4;
        f32 c = o.m_8;
        f32 d = o.m_C;
        f32 e = o.m_10;
        f32 f = o.m_14;
        f32 g = o.m_18;
        f32 h = o.m_1C;
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_C = d;
        m_10 = e;
        m_14 = f;
        m_18 = g;
        m_1C = h;
        return *this;
    }
};
#endif
