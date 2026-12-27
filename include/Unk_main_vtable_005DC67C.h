// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC67C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC67C_H

#include "types.h"


// module code.bin; vtable of 3 slots
// RTTI: ...::DisposeCallback
class Unk_main_vtable_005DC67C {
public:
    Unk_main_vtable_005DC67C() : m_prev(0), m_next(0) {}
    virtual ~Unk_main_vtable_005DC67C() {}  // slots 0,1
    virtual void vf2(u32 a1, u32 a2);  // slot 2
    Unk_main_vtable_005DC67C *m_prev;  // +0x4, list links; the next base of a derived class starts at +0xc
    Unk_main_vtable_005DC67C *m_next;  // +0x8
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif
