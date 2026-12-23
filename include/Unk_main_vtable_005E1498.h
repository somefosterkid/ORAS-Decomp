// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1498_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1498_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E1498_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
// RTTI: xy_system::skybox::Sky
struct Unk_main_Sky_Elem {
    ~Unk_main_Sky_Elem();  // code.bin:0048E0C8
    Unk_main_vtable_005E1498_Poly *m_0;
    Unk_main_vtable_005E1498_Poly *m_4;
};

struct Unk_main_Sky_Member1C {
    void Finalize();  // code.bin:0048DF30
    u8 unk_0[0x8];
    Unk_main_vtable_005E1498_Poly *m_8;  // +0x24 of Sky, slots called 0x4
};

class Unk_main_vtable_005E1498 {
public:
    Unk_main_vtable_005E1498();  // ctor code.bin:0048CCC4
    virtual ~Unk_main_vtable_005E1498();  // slots 0,1
    void Finalize();  // code.bin:0048CB70
    Unk_main_Sky_Elem m_elems[2];  // +0x4
    u8 unk_14[0x8];
    Unk_main_Sky_Member1C m_1c;  // +0x1c, holds the poly pointer at +0x24
    Unk_main_vtable_005E1498_Poly *m_28;  // +0x28, 1 fn
    u8 m_2c;  // +0x2c, 1 fn
    u8 unk_2d[3];
    u32 m_30;  // +0x30, 1 fn
};

// 32-bit layout: at least 0x80 bytes (highest member seen); allocation sites disagree or are absent
#endif
