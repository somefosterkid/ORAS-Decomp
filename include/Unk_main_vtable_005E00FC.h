// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E00FC_H
#define INCLUDE_UNK_MAIN_VTABLE_005E00FC_H

#include "types.h"


// module code.bin; vtable of 4 slots
class Unk_main_vtable_005E00FC {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual ~Unk_main_vtable_005E00FC();  // slots 2,3
    u32 m_4;  // +0x4, 3 fn
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 3 fn
    void * m_1c;  // +0x1c, 2 fn
};

// allocated with size 0x20 at 1 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_main_vtable_005E00FC) == 0x20, "object size from the allocation sites");
#endif
#endif
