// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB818_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB818_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DB818_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module code.bin; vtable of 3 slots
class Unk_main_vtable_005DB818 {
public:
    virtual ~Unk_main_vtable_005DB818();  // slots 0,1
    virtual void vf2();  // slot 2
    u32 m_4;  // +0x4, 1 fn
    Unk_main_vtable_005DB818_Poly *m_8;  // +0x8, 2 fn, slots called 0xc
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 1 fn
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
