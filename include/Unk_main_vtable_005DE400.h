// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE400_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE400_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DE400_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
class Unk_main_vtable_005DE400 {
public:
    virtual ~Unk_main_vtable_005DE400();  // slots 0,1
    u8 unk_4[0x4];
    Unk_main_vtable_005DE400_Poly *m_8;  // +0x8, 4 fn, slots called 0x4
    u8 m_c;  // +0xc, 1 fn
    u8 unk_D[0x3];
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 3 fn
    u32 m_1c;  // +0x1c, 3 fn
    u8 unk_20[0x8];
};

// allocated with size 0x28 at 151 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_main_vtable_005DE400) == 0x28, "object size from the allocation sites");
#endif
#endif
