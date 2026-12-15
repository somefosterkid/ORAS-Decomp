// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_00011288_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_00011288_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllStatus_vtable_00011288_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module DllStatus; vtable of 3 slots
class Unk_DllStatus_vtable_00011288 {
public:
    virtual ~Unk_DllStatus_vtable_00011288();  // slots 0,1
    virtual void vf2();  // slot 2
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x7];
    Unk_DllStatus_vtable_00011288_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x8];
    Unk_DllStatus_vtable_00011288_Poly *m_1c;  // +0x1c, 3 fn, slots called 0x4
    u8 unk_20[0x18];
};

// allocated with size 0x38 at 1 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_DllStatus_vtable_00011288) == 0x38, "object size from the allocation sites");
#endif
#endif
