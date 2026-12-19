// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF910_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF910_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DF910_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2(u32 a1);
};

// module code.bin; vtable of 8 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0
class Unk_main_vtable_005DF910 {
public:
    virtual ~Unk_main_vtable_005DF910();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    void *m_4;  // +0x4, classgrow: game access sites
    u8 m_8;  // +0x8, classgrow: game access sites
    u8 m_9;  // +0x9, classgrow: game access sites
    u8 m_a;  // +0xa, classgrow: game access sites
    u8 unk_B[0x1];
    Unk_main_vtable_005DF910_Poly *m_c;  // +0xc, 7 fn, slots called 0x4
    Unk_main_vtable_005DF910_Poly *m_10;  // +0x10, 3 fn, slots called 0x4,0x8
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
