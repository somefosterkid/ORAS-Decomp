// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7B18_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7B18_H

#include "types.h"


// module code.bin; vtable of 7 slots
// base object Unk_main_vtable_005D59AC at +0x0 (its constructor is called on this before the vptr store)
class Unk_main_vtable_005D7B18 {
public:
    virtual ~Unk_main_vtable_005D7B18();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1, u32 a2);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    u8 unk_4[0x1c];
    u32 m_20;  // +0x20, 6 fn
    u8 unk_24[0x2cc];
};

// allocated with size 0x2f0 at 1 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_main_vtable_005D7B18) == 0x2f0, "object size from the allocation sites");
#endif
#endif
