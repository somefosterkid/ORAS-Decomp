// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDA0C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDA0C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DDA0C_Poly {
    virtual ~Unk_main_vtable_005DDA0C_Poly();
};

// the element of m_38
struct Unk_main_vtable_005DDA0C_Pair {
    Unk_main_vtable_005DDA0C_Poly *m_0;
    Unk_main_vtable_005DDA0C_Poly *m_4;
    u8 unk_8[0x10];
};

// module code.bin; vtable of 3 slots
// RTTI: ...::BloomFilter
class Unk_main_vtable_005DDA0C {
public:
    virtual ~Unk_main_vtable_005DDA0C();  // slots 0,1
    virtual void vf2();  // slot 2
    Unk_main_vtable_005DDA0C_Poly *m_4[3];  // +0x4
    Unk_main_vtable_005DDA0C_Poly *m_10;  // +0x10, 1 fn, slots called 0x4
    Unk_main_vtable_005DDA0C_Poly *m_14;  // +0x14, 1 fn, slots called 0x4
    u8 unk_18[0x8];
    Unk_main_vtable_005DDA0C_Poly *m_20;  // +0x20, 1 fn, slots called 0x4
    u32 m_24;  // +0x24, 1 fn
    Unk_main_vtable_005DDA0C_Poly **m_28;  // +0x28, 1 fn
    u8 unk_2C[0x8];
    u32 m_34;  // +0x34, 1 fn
    Unk_main_vtable_005DDA0C_Pair *m_38;  // +0x38, 1 fn
    u8 unk_3C[0x8];
    Unk_main_vtable_005DDA0C_Poly *m_44;  // +0x44, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation sites disagree or are absent
#endif
