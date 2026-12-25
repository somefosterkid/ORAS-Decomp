#include "types.h"
struct P { s32 m_0; s32 m_4; P(s32 a, s32 b) : m_0(a), m_4(b) {} P() { const P t(0, 0); *this = t; } };
