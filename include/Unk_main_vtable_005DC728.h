// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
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
// base object Unk_main_vtable_005DC668 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: nw::snd::internal::driver::MmlSequenceTrack; base nw::snd::internal::driver::SequenceTrack at +0x0 (Unk_main_vtable_005DC668)
class Unk_main_vtable_005DC728 : public Unk_main_vtable_005DC668 {
public:
    Unk_main_vtable_005DC728();  // ctor code.bin:003345CC
    virtual ~Unk_main_vtable_005DC728();  // slots 0,1
    virtual void vf2();  // slot 2
    Unk_main_vtable_005DC728_Poly *m_134;  // +0x134, 1 fn, slots called 0x8,0xc
};

// 32-bit layout: at least 0x138 bytes (highest member seen); allocation sites disagree or are absent
#endif
