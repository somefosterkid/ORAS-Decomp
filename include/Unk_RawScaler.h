#ifndef UNK_RAWSCALER_H
#define UNK_RAWSCALER_H

#include "types.h"

// A packed-field reader whose result is offset + raw * scale (two layouts, two field sources).
struct Unk_RawWords {
    u16 m_unk0;
    u16 m_value;
};

struct Unk_RawScalerA {
    u8 m_unk0[0x10];
    f32 m_scale;
    f32 m_offset;
    f32 GetFromWord() const;
    f32 GetFromBits() const;
};

#endif
