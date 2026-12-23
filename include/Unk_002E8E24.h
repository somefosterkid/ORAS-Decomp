// Layouts read by code.bin 0x002E8E24 (nw::gfx particle initializers; the names are unknown: named by the row's address).
#ifndef UNK_002E8E24_H
#define UNK_002E8E24_H

#include "types.h"
#include "MathTypes.h"

// the vertex streams of a particle set: a double buffer per attribute, m_D0 selects the side
struct Unk_002E8E24_Streams {
    u8 pad_0[0xD0];
    s8 m_D0;
    u8 m_D1[19];  // attribute in use
    void *m_E4[16][2];

    void *Get(s32 kind) const
    {
        if (!m_D1[kind]) {
            return 0;
        }
        return m_E4[kind][m_D0 != 0];
    }
};

// parameters of one initializer
struct Unk_002E8E24_Param {
    u8 pad_0[5];
    u8 m_5;  // in use
    u8 pad_6[6];
    f32 m_C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;

    bool IsValid() const { return m_5 != 0; }
};

struct Unk_002E8E24_Entry {
    u32 m_0;
    Unk_002E8E24_Param *m_4;
    u32 m_8;
    u32 m_C;  // initializer kind (one bit)
    void *m_10;
    void *m_14;
};

struct Unk_002E8E24_Object {
    u8 pad_0[0x4C];
    Unk_002E8E24_Streams *m_4C;
    u32 m_50;  // random seed
    u32 m_54;
    Unk_002E8E24_Entry *m_58;
    Unk_002E8E24_Entry *m_5C;
};

#endif
