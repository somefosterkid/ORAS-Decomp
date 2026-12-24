#ifndef UNK_MAIN_VTABLE_005DEDE0_H
#define UNK_MAIN_VTABLE_005DEDE0_H

#include "types.h"
#include "MathTypes.h"

// a position on a rail: a copied key pair, then the two values vf6 updates (names are guesses)
struct Unk_main_RailKey {
    u32 m_0;
    u32 m_4;
};
struct Unk_main_RailPos {
    Unk_main_RailKey m_key;
    f32 m_8;
    f32 m_c;
};

class Unk_main_vtable_005DEDE0 {
public:
    Unk_main_vtable_005DEDE0();  // a constructor, code.bin:003EDACC: it reads nothing but this (ctors.csv)
    virtual ~Unk_main_vtable_005DEDE0();
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2, code.bin:004D4B18
    virtual void vf3(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1);  // slot 3, code.bin:004D66E0; the parameters are a guess from its code (types too)
    virtual void vf4(Vec4 *pos, s32 a2, Vec3 *a3, Vec3 *a4, Vec3 *a5, Vec3 *a6);  // slot 4, code.bin:004D74F8; as vf2 calls it
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5, code.bin:004D7164; the parameters are a guess from its code (types too)
    virtual void vf6(f32 *w, f32 *z, u32 from, u32 to, f32 wv, f32 zv);  // slot 6, code.bin:004D6718; as vf2 calls it

    // data members, from how the class's functions use this (tools/fields.py)
    u32 field_4;  // +0x4, a guess: from 4 functions
    void *field_8;  // +0x8, a guess: from 4 functions
    u8 unk_C[0x800];
    u32 m_80c;  // typeinfer: +0x80c, 2 fn
    u8 unk_810[0x200];
    u32 m_a10;  // typeinfer: +0xa10, 1 fn
};

#endif
