#ifndef DLLFIELD_UNK_DLLFIELD_THIS_00029230_H
#define DLLFIELD_UNK_DLLFIELD_THIS_00029230_H
#include "types.h"
#include "Vec3.h"
// Names are guesses; only the offsets are the game's. Constructor view of the object with vtable DllField 0x00107604.
struct Unk_DllField_this_00029230;
struct Unk_DllField_CtorBase_00001950 {
    Unk_DllField_CtorBase_00001950();
    virtual ~Unk_DllField_CtorBase_00001950();
    u8 m_04[0xac];
};
struct Unk_DllField_Member_00001958 {
    Unk_DllField_Member_00001958();
    u8 m_00[0x60];
};
struct Unk_DllField_Member_00001960 {
    Unk_DllField_Member_00001960();
    u8 m_00[0x130];
};
struct Unk_DllField_Elem_000D8E5C {
    Unk_DllField_Elem_000D8E5C();
    u8 m_00[0x18];
};
struct Unk_DllField_Member_0002C7AC {
    Unk_DllField_Member_0002C7AC(Unk_DllField_this_00029230 *owner);
    u8 m_00[0x94];
};
struct Unk_DllField_this_00029230 : Unk_DllField_CtorBase_00001950 {
    Unk_DllField_this_00029230();
    virtual ~Unk_DllField_this_00029230();
    Vec3Init m_b0;
    Vec3Init m_bc;
    Vec3Init m_c8;
    Vec3Init m_d4;
    f32 m_e0;
    u32 m_e4;
    u8 m_e8;
    u8 m_e9[0x7];
    void *m_f0;
    u32 m_f4;
    f32 m_f8;
    Vec3Init m_fc;
    Vec3Init m_108;
    Vec3Init m_114;
    f32 m_120;
    u32 m_124;
    f32 m_128;
    u32 m_12c;
    f32 m_130;
    f32 m_134;
    u8 m_138[0x8];
    u8 m_140;
    u8 m_141[0x3];
    Unk_DllField_Member_00001958 m_144;
    Unk_DllField_Member_00001960 m_1a4;
    Unk_DllField_Elem_000D8E5C m_2d4[5];
    Unk_DllField_Member_0002C7AC m_34c;
};
#endif
