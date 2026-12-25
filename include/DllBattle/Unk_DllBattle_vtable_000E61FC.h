// vtable slots, constructors and destructors (first made by tools/g6/typeinfer.py, member types by hand)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E61FC_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E61FC_H

#include "types.h"


// module DllBattle; vtable of 7 slots
// RTTI: (long name, see classgraph.json)
class Unk_DllBattle_vtable_000E61FC {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    f32 m_4;  // +0x4, start value
    f32 m_8;  // +0x8, end value
    f32 m_c;  // +0xc, current value
    s32 m_10;  // +0x10, frames done
    s32 m_14;  // +0x14, frames in all
    u8 m_18;  // +0x18, 1 fn
};

// 32-bit layout: at least 0x19 bytes (highest member seen); allocation sites disagree or are absent
#endif
