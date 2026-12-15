// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DABCC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DABCC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DABCC_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 5 slots
class Unk_main_vtable_005DABCC {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (parameters: lower bound from code)
    Unk_main_vtable_005DABCC_Poly *m_4;  // +0x4, 2 fn, slots called 0x4
    Unk_main_vtable_005DABCC_Poly *m_8;  // +0x8, 2 fn, slots called 0x4
    Unk_main_vtable_005DABCC_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
