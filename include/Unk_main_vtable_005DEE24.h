// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEE24_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEE24_H

#include "types.h"


// module code.bin; vtable of 6 slots
// base object Unk_main_vtable_005D47C0 at +0x0 (its constructor is called on this before the vptr store)
class Unk_main_vtable_005DEE24 {
public:
    virtual ~Unk_main_vtable_005DEE24();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    u8 unk_4[0x18];
    u8 m_1c;  // +0x1c, 1 fn
    u8 m_1d;  // +0x1d, 1 fn
    u8 unk_1E[0x2];
    void * m_20;  // +0x20, 2 fn
    u8 m_24;  // +0x24, 1 fn
    u8 unk_25[0x7];
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0x14];
    u8 m_48;  // +0x48, 1 fn
    u8 m_49;  // +0x49, 1 fn
    u8 m_4a;  // +0x4a, 1 fn
    u8 unk_4B[0x1];
    u32 m_4c;  // +0x4c, 1 fn
    u8 unk_50[0x10];
};

// allocated with size 0x60 at 40 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_main_vtable_005DEE24) == 0x60, "object size from the allocation sites");
#endif
#endif
