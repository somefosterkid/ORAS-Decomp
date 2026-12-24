#ifndef UNK_MAIN_00309958_H
#define UNK_MAIN_00309958_H
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
// particle streams embedded at +0x78 of the particle collection
struct Unk_00309958_Streams {
    u8 unk_0[0x58];
    u8 m_58;  // which of the two buffers is current
    u8 unk_59[0xF];
    u8 m_68;  // the stream exists
    u8 unk_69[0x7B];
    f32 *m_e4[2];
    u8 unk_ec[0x40];
    u16 m_12c;  // first active index
    u16 m_12e;  // last active index

    f32 *GetCurrent() const { return m_68 ? m_e4[m_58 ? 1 : 0] : 0; }
};
struct Unk_00309958_Collection {
    u8 unk_0[0x78];
    Unk_00309958_Streams m_78;
};
struct Unk_00309958_Plane {
    u8 unk_0[0x10];
    f32 m_10;  // bounce factor
    f32 m_14;  // height
    u32 m_18;  // flags
};
struct Unk_00309958_Res {
    u32 m_typeInfo;
    u8 unk_4[0x4C];
    u8 m_50;  // particles live in world space
};
struct Unk_00309958_Node {
    u8 unk_0[0x8C];
    Mtx34 m_8c;
};
struct Unk_00309958_Context {
    u8 unk_0[8];
    const Unk_00309958_Res *m_8;
    Unk_00309958_Node *m_c;
};
#endif
