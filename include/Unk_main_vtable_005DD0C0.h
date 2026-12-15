// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD0C0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD0C0_H

#include "types.h"


// module code.bin; vtable of 7 slots
class Unk_main_vtable_005DD0C0 {
public:
    virtual void vf0(u32 a1, u32 a2);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual ~Unk_main_vtable_005DD0C0();  // slots 5,6
    u32 m_4;  // +0x4, 1 fn
    u8 unk_8[0x8];
    u32 m_10;  // +0x10, 3 fn
    u32 m_14;  // +0x14, 1 fn
    u8 m_18;  // +0x18, 1 fn
    u8 m_19;  // +0x19, 1 fn
    u8 unk_1A[0xe];
    u32 m_28;  // +0x28, 1 fn
    u8 unk_2C[0x4];
    u8 m_30;  // +0x30, 1 fn
    u8 unk_31[0x3];
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    u8 m_3c;  // +0x3c, 3 fn
    s8 m_3d;  // +0x3d, 2 fn
    u8 unk_3E[0x2];
};

// allocated with size 0x40 at 4 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_main_vtable_005DD0C0) == 0x40, "object size from the allocation sites");
#endif
#endif
