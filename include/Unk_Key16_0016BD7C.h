#ifndef UNK_KEY16_0016BD7C_H
#define UNK_KEY16_0016BD7C_H

#include "types.h"

// The 16-byte record sub_0016BD7C returns by value. sub_001760D4 takes two as equal when the words at 0 are equal
// and non-zero, or the 64-bit values at 8 are equal and non-zero; sub_0043D6C8 compares the 64-bit values.
// The word at 4 is never set by the builders.
struct Unk_Key16_0016BD7C {
    u32 m_0;
    u32 m_4;
    u64 m_8;

    Unk_Key16_0016BD7C() {}
    explicit Unk_Key16_0016BD7C(u64 id) : m_0(0), m_8(id) {}
    void Set(u32 word, u64 id) { m_0 = word; m_8 = id; }
};

#endif
