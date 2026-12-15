// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DAEF0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DAEF0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DAEF0_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 14 slots
// base object Unk_main_vtable_005D50E0 at +0x0 (its constructor is called on this before the vptr store)
class Unk_main_vtable_005DAEF0 {
public:
    virtual ~Unk_main_vtable_005DAEF0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    Unk_main_vtable_005DAEF0_Poly *m_4;  // +0x4, 2 fn, slots called 0x4
    u8 unk_8[0x2];
    u16 m_a;  // +0xa, 1 fn
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif
