// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE84C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE84C_H

#include "types.h"


// module code.bin; vtable of 2 slots
class Unk_main_vtable_005DE84C {
public:
    virtual ~Unk_main_vtable_005DE84C();  // slots 0,1
    u32 m_4;  // +0x4, 3 fn
    u8 m_8;  // +0x8, 3 fn
    u8 m_9;  // +0x9, 1 fn
    u8 unk_A[0x2];
};

// allocated with size 0xc at 1 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_main_vtable_005DE84C) == 0xc, "object size from the allocation sites");
#endif
#endif
