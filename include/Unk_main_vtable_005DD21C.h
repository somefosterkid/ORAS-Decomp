// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD21C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD21C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DD21C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
class Unk_main_vtable_005DD21C {
public:
    virtual ~Unk_main_vtable_005DD21C();  // slots 0,1
    u8 unk_4[0x4];
    Unk_main_vtable_005DD21C_Poly *m_8;  // +0x8, 2 fn, slots called 0x4
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 2 fn
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
