// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E067C_H
#define INCLUDE_UNK_MAIN_VTABLE_005E067C_H

#include "types.h"


// module code.bin; vtable of 2 slots
// base object Unk_main_vtable_005E068C at +0x0 (its constructor is called on this before the vptr store)
class Unk_main_vtable_005E067C {
public:
    virtual ~Unk_main_vtable_005E067C();  // slots 0,1
    u32 m_4;  // +0x4, 3 fn
    u32 m_8;  // +0x8, 3 fn
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0x4];
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u8 unk_20[0x8];
};

// allocated with size 0x28 at 1 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_main_vtable_005E067C) == 0x28, "object size from the allocation sites");
#endif
#endif
