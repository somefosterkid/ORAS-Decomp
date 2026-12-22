#ifndef INCLUDE_MAIN_UNK_MAIN_002FAFAC_H
#define INCLUDE_MAIN_UNK_MAIN_002FAFAC_H

#include "types.h"
#include "Vec3.h"

// emitter parameters read by 0x002FAFAC
struct Unk_EmitParam_002FAFAC {
    u8 pad_0[8];
    f32 m_8;
    f32 m_C;
    f32 m_10;
    f32 m_14;
    Vec3 m_18;
    u8 m_24;
};

struct Unk_Emitter_002FAFAC {
    const Unk_EmitParam_002FAFAC *m_0;
};

#endif
