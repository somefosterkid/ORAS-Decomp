#include "types.h"

struct Unk_Pair32 {
    u32 m_a;
    u32 m_b;
};

extern Unk_Pair32 data_0059B2F0;

// the two big-endian halves of a 24-bit value: a u16 and a byte
struct Unk_BE24 {
    u16 m_hi;
    u8 m_lo;
};

//! code.bin:0x00217304 sub_00217304
void sub_00217304(Unk_Pair32* out) {
    *out = data_0059B2F0;
}

// code.bin:0x0021ABAC: register order of the rev16 result differs (r0/r1), not matched
u32 sub_0021ABAC(const Unk_BE24* p) {
    u32 v = p->m_hi;
    u32 lo = p->m_lo;
    v = ((v & 0xFF00FF00u) >> 8) | ((v & 0x00FF00FFu) << 8);
    return v | (lo << 16);
}
