#ifndef UNK_MAIN_00349780_H
#define UNK_MAIN_00349780_H
#include "types.h"
#include "Vec3.h"

// Stride 0x30; only the position at the start is touched.
struct Unk_main_00349780_Vertex {
    Vec3 pos;
    u8 unk_c[0x24];
};

struct Unk_main_00349780 {
    u8 unk_0[0x3c];
    Vec3 m_3c;
    u8 unk_48[0x60];
    Vec3 m_a8[41];
    Unk_main_00349780_Vertex *m_294;
    u8 unk_298[0x54];
    u32 m_2ec[5];
    f32 m_300;
    f32 m_304;
};

#endif
