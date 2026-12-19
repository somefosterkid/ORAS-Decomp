// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DACF0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DACF0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DACF0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 5 slots
// RTTI: nn::nex::NgsFacade
//   base nn::nex::RendezVous at +0x0 (Unk_main_vtable_005D4E90)
class Unk_main_vtable_005DACF0 {
public:
    virtual ~Unk_main_vtable_005DACF0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u32 m_4;  // +0x4, classgrow: game access sites
    u8 unk_8[0x4];
    u8 m_c;  // +0xc, classgrow: game access sites
    u8 unk_D[0x63];
    void *m_70;  // +0x70, classgrow: game access sites
    u8 unk_74[0x4];
    Unk_main_vtable_005DACF0_Poly *m_78;  // +0x78, 4 fn, slots called 0x4
    u8 unk_7C[0x8];
    void * m_84;  // +0x84, 2 fn
    u32 m_88;  // +0x88, 1 fn
    u8 unk_8C[0x90];
    Unk_main_vtable_005DACF0_Poly *m_11c;  // +0x11c, 1 fn, slots called 0x4
    Unk_main_vtable_005DACF0_Poly *m_120;  // +0x120, 1 fn, slots called 0x4
    u8 unk_124[0x20];
    Unk_main_vtable_005DACF0_Poly *m_144;  // +0x144, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x148 bytes (highest member seen); allocation sites disagree or are absent
#endif
