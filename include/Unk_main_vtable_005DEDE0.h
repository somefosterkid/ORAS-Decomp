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

// a 0x10-byte cache entry, -1 = free (0x003CA970; names are guesses)
struct Unk_main_RailSlot {
    s32 m_0;
    u32 m_4[3];
    void Free() { m_0 = -1; }
};
// a 0x10-byte record, cleared by the constructor
struct Unk_main_RailWork {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    s32 *m_c;  // where the value came from
    void Clear() {
        m_0 = 0;
        m_c = 0;
        m_4 = 0;
        m_8 = 0;
    }
};

class Unk_main_vtable_005DEDE0 {
public:
    Unk_main_vtable_005DEDE0();  // a constructor, code.bin:003EDACC: it reads nothing but this (ctors.csv)
    Unk_main_vtable_005DEDE0(void *heap, u32 count);  // code.bin:003CA970
    virtual ~Unk_main_vtable_005DEDE0();
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2, code.bin:004D4B18
    virtual void vf3(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1);  // slot 3, code.bin:004D66E0; the parameters are a guess from its code (types too)
    virtual void vf4(Vec4 *pos, s32 a2, Vec3 *a3, Vec3 *a4, Vec3 *a5, Vec3 *a6);  // slot 4, code.bin:004D74F8; as vf2 calls it
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5, code.bin:004D7164; the parameters are a guess from its code (types too)
    virtual void vf6(f32 *w, f32 *z, u32 from, u32 to, f32 wv, f32 zv);  // slot 6, code.bin:004D6718; as vf2 calls it

    // data members, from how the class's functions use this (tools/fields.py)
    u32 field_4;  // +0x4, a guess: from 4 functions
    void *field_8;  // +0x8, a guess: from 4 functions
    Unk_main_RailSlot m_slots[32];  // +0xC
    u8 unk_20C[0x600];
    u32 m_80c;  // typeinfer: +0x80c, 2 fn
    Unk_main_RailWork m_810[32];
    s32 m_a10;  // typeinfer: +0xa10, 1 fn
};

#endif
