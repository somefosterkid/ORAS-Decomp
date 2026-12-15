// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_00011360_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_00011360_H

#include "types.h"


// module DllStatus; vtable of 3 slots
// member object Unk_main_vtable_005DD480 at +0x8 (constructed after the vptr store)
class Unk_DllStatus_vtable_00011360 {
public:
    virtual ~Unk_DllStatus_vtable_00011360();  // slots 0,1
    virtual void vf2();  // slot 2
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x14];
};

// allocated with size 0x20 at 1 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_DllStatus_vtable_00011360) == 0x20, "object size from the allocation sites");
#endif
#endif
