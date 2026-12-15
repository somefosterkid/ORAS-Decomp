// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB91C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB91C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DB91C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module code.bin; vtable of 7 slots
class Unk_main_vtable_005DB91C {
public:
    virtual ~Unk_main_vtable_005DB91C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2, u32 a3);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    Unk_main_vtable_005DB91C_Poly *m_4;  // +0x4, 1 fn, slots called 0xc
    u8 m_8;  // +0x8, 1 fn
    u8 unk_9[0x3];
    u32 m_c;  // +0xc, 3 fn
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
