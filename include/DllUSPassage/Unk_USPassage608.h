#ifndef DLLUSPASSAGE_UNK_USPASSAGE608_H
#define DLLUSPASSAGE_UNK_USPASSAGE608_H
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
// Types seen from DllUSPassage:0x00000608; names unknown.
struct Unk_main_vtable_005DDA9C;
struct Unk_USP608_Owner {
    u8 unk_0[0xAA4];
    Unk_main_vtable_005DDA9C *m_AA4;
};
struct Unk_USP608_Node {
    u8 unk_0[0xE4];
    u32 m_E4;
    u8 unk_E8[0x18];
    Mtx34 m_100;
};
struct Unk_USP608_Self {
    u8 unk_0[8];
    void *m_8;
    u8 unk_C[0x14];
    Unk_USP608_Node *m_20;
    Unk_USP608_Node *m_24;
    u8 unk_28[0x48];
    f32 m_70;
    f32 m_74;
};
#endif
