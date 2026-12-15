// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE89C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE89C_H

#include "types.h"


// module code.bin; vtable of 3 slots
// base object Unk_main_vtable_005DE8D4 at +0x0 (its constructor is called on this before the vptr store)
class Unk_main_vtable_005DE89C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 1 fn
};

// allocated with size 0x10 at 61 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_main_vtable_005DE89C) == 0x10, "object size from the allocation sites");
#endif
#endif
