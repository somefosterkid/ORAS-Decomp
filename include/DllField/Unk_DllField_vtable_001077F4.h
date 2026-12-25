// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t2691), no longer regenerated
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001077F4_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001077F4_H

#include "types.h"
#include "Unk_main_vtable_005DD974.h"


// a flag that is cleared when its owner goes away (the name is ours)
struct Unk_DllField_Flag_0002EE40 {
    u8 m_0;
    Unk_DllField_Flag_0002EE40() : m_0(0) {}
    ~Unk_DllField_Flag_0002EE40() { m_0 = 0; }
};

// module DllField; vtable of 2 slots
// RTTI: ...::MoveModelShadowManager
class Unk_DllField_vtable_001077F4 : public Unk_DllField_Flag_0002EE40 {
public:
#ifdef UNK_DLLFIELD_001077F4_CTOR_INLINE
    Unk_DllField_vtable_001077F4() {}  // ctor, inline in its caller DllField:00043620
#else
    Unk_DllField_vtable_001077F4();  // ctor DllField:00043620
#endif
    virtual ~Unk_DllField_vtable_001077F4();  // slots 0,1
    // +0x4: the base Flag (no vtable, so it follows the vptr); its ctor stores before the vptr store, its dtor clears it last
    u8 unk_5[0x3];
    Unk_main_vtable_005DDA20 *m_8;  // +0x8, 3 fn, slots called 0x4
    void *m_c;  // +0xc, 1 fn  // fieldinfer: was u32, 2 fn (asm)
};

// 32-bit layout: at least 0x2ea4 bytes (highest member seen); allocation sites disagree or are absent
#endif
