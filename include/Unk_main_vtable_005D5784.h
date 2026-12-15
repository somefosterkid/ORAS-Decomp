// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5784_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5784_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D5784_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 7 slots
// base object Unk_main_vtable_005DAC48 at +0x0 (its constructor is called on this before the vptr store)
class Unk_main_vtable_005D5784 {
public:
    virtual ~Unk_main_vtable_005D5784();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u8 unk_4[0x4];
    void * m_8;  // +0x8, 2 fn
    u8 m_c;  // +0xc, 2 fn
    u8 m_d;  // +0xd, 2 fn
    u8 unk_E[0x42];
    Unk_main_vtable_005D5784_Poly *m_50;  // +0x50, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x54 bytes (highest member seen); allocation sites disagree or are absent
#endif
