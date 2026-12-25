// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC81C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC81C_H

#include "types.h"


// module code.bin; vtable of 3 slots
// RTTI: ...::Disposer
//   base ...::DisposeCallback at +0x0 (Unk_main_vtable_005DC67C)
// The two words the constructor clears before the vptr store: a non-polymorphic base behind the vptr.
struct Unk_main_vtable_005DC81C_Base {
    Unk_main_vtable_005DC81C_Base() : m_4(0), m_8(0) {}
    u32 m_4;
    u32 m_8;
};
class Unk_main_vtable_005DC81C : public Unk_main_vtable_005DC81C_Base {
public:
    explicit Unk_main_vtable_005DC81C(void *owner) : m_c(owner) {}
    virtual ~Unk_main_vtable_005DC81C();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    void * m_c;  // +0xc, 1 fn
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
