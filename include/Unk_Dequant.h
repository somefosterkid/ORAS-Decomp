#ifndef UNK_DEQUANT_H
#define UNK_DEQUANT_H

#include "types.h"

// Packed-field reader: value = raw * m_scale + m_bias; the raw bits sit in a record found by the accessors.
struct Unk_Dequant {
    u32 m_unk0;
    u32 m_unk4;
    f32 m_scale;
    f32 m_bias;
};

#endif
