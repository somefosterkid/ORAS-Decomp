#ifndef MAIN_UNK_MAIN_004898D8_H
#define MAIN_UNK_MAIN_004898D8_H
#include "types.h"
#include "Vec2f.h"

// The last argument of sub_main_004898D8: four floats copied as two pairs (0x00472708 reads them from a packed table
// and passes them by value, through a temporary: the class has a copy constructor). The names are placeholders.
struct Unk_main_004898D8_Pair {
    Vec2f m_0;
    Vec2f m_8;

    Unk_main_004898D8_Pair(const Vec2f &a, const Vec2f &b) : m_0(a), m_8(b) {}
    Unk_main_004898D8_Pair(const Unk_main_004898D8_Pair &o) : m_0(o.m_0), m_8(o.m_8) {}
};

#endif
