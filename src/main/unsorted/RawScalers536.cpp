#include "Unk_RawScaler.h"

extern const Unk_RawWords* sub_00548E1C(const Unk_RawScalerA* p);
extern const u32* sub_0054A01C(const Unk_RawScalerA* p);

//! 0x00545F30 _ZNK14Unk_RawScalerA11GetFromWordEv
f32 Unk_RawScalerA::GetFromWord() const {
    f32 r = (f32)sub_00548E1C(this)->m_value;
    return m_offset + r * m_scale;
}

//! 0x0054603C _ZNK14Unk_RawScalerA11GetFromBitsEv
f32 Unk_RawScalerA::GetFromBits() const {
    f32 r = (f32)(*sub_0054A01C(this) >> 12);
    return m_offset + r * m_scale;
}

// Unmatched: Unk_RawScalerB::GetFromWord (0x0054B304) and GetFromBits (0x0054B40C): the game loads
// m_scale before the int->float convert and m_offset after it; the scheduling was not reproduced.
