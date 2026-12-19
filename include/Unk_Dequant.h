#ifndef UNK_DEQUANT_H
#define UNK_DEQUANT_H

#include "types.h"

// Packed-field reader: value = raw * m_scale + m_bias; the raw bits sit in a record found by the accessors.
struct Unk_Dequant {
    u32 m_0;
    f32 m_4;  // fieldinfer: was u32, 4 fn (asm)
    f32 m_scale;
    f32 m_bias;
};

#endif
