// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD4D0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD4D0_H

#include "types.h"


// module code.bin; vtable of 2 slots
class Unk_main_vtable_005DD4D0 {
public:
    virtual ~Unk_main_vtable_005DD4D0();  // slots 0,1
    u32 m_4;  // +0x4, 3 fn
    u8 unk_8[0x4];
    u32 m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 3 fn
    u32 m_14;  // +0x14, 1 fn
    u8 unk_18[0x8];
    u8 m_20;  // +0x20, 1 fn
    u8 unk_21[0xb];
};

// allocated with size 0x2c at 4 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_main_vtable_005DD4D0) == 0x2c, "object size from the allocation sites");
#endif
#endif
