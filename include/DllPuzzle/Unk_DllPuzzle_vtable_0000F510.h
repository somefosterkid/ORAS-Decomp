// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F510_H
#define INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F510_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPuzzle_vtable_0000F510_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllPuzzle; vtable of 2 slots
// RTTI: app::puzzle::BgDown
//   base app::util::LytUtil at +0x4
class Unk_DllPuzzle_vtable_0000F510 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0xc];
    Unk_DllPuzzle_vtable_0000F510_Poly *m_10;  // +0x10, 1 fn, slots called 0x4
    u8 unk_14[0x14];
    Unk_DllPuzzle_vtable_0000F510_Poly *m_28;  // +0x28, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
