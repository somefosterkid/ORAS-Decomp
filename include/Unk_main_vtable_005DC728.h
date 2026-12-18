// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC728_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC728_H

#include "types.h"
#include "Unk_main_vtable_005DC668.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DC728_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 3 slots
// RTTI: ...::MmlSequenceTrack
//   base ...::SequenceTrack at +0x0 (Unk_main_vtable_005DC668)
class Unk_main_vtable_005DC728 : public Unk_main_vtable_005DC668 {
public:
    Unk_main_vtable_005DC728();
    virtual ~Unk_main_vtable_005DC728();  // slots 0,1
    // (+0x4..+0x134 are the SequenceTrack base's)
    Unk_main_vtable_005DC728_Poly *m_134;  // +0x134, 1 fn, slots called 0x8,0xc
};

// 32-bit layout: at least 0x138 bytes (highest member seen); allocation sites disagree or are absent
#endif
