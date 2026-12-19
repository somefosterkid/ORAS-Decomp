// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E1FF4_H
#define INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E1FF4_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"


class Unk_main_vtable_005E1930;

// module DllKawaigari; vtable of 6 slots
// RTTI: ...::FacialRecognition
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_DllKawaigari_vtable_000E1FF4 : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_DllKawaigari_vtable_000E1FF4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x34];
    u32 m_38;  // +0x38, 1 fn
    u8 unk_3C[0x300];
    void * m_33c;  // +0x33c, 1 fn
    void * m_340;  // +0x340, 1 fn
    u32 m_344;  // +0x344, 1 fn
    u8 unk_348[0x18];
    void * m_360;  // +0x360, 2 fn
    u32 m_364;  // +0x364, 2 fn
    u32 m_368;  // +0x368, 2 fn
    u8 unk_36C[0x150];
    Unk_main_vtable_005E1930 *m_4bc;  // +0x4bc, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_4C0[0x1];
    u8 m_4c1;  // +0x4c1, 1 fn
    u8 unk_4C2[0x2];
    u8 m_4c4;  // +0x4c4, 1 fn
    u8 m_4c5;  // +0x4c5, 1 fn
};

// 32-bit layout: at least 0x4c6 bytes (highest member seen); allocation sites disagree or are absent
#endif
