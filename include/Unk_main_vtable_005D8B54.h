// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D8B54_H
#define INCLUDE_UNK_MAIN_VTABLE_005D8B54_H

#include "types.h"


// module code.bin; vtable of 4 slots
class Unk_main_vtable_005D8B54 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 3 fn
    u32 m_8;  // +0x8, 2 fn
    u8 unk_C[0x4];
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x1d4];
};

// allocated with size 0x1e8 at 1 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_main_vtable_005D8B54) == 0x1e8, "object size from the allocation sites");
#endif
#endif
