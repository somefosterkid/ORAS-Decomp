// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D9164_H
#define INCLUDE_UNK_MAIN_VTABLE_005D9164_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D9164_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
// RTTI: (long name, see classgraph.json)
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D9164 {
public:
    Unk_main_vtable_005D9164();  // ctor code.bin:002AC864 code.bin:002ACA80
    virtual ~Unk_main_vtable_005D9164();  // slots 0,1
    u8 unk_4[0x54];
    u32 m_58;  // +0x58, 1 fn
    u8 unk_5C[0x3c];
    u16 m_98;  // +0x98, 1 fn
    u8 unk_9A[0x126];
    u32 m_1c0;  // +0x1c0, 1 fn
    u8 unk_1C4[0x60];
    Unk_main_vtable_005D9164_Poly *m_224;  // +0x224, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x228 bytes (highest member seen); allocation sites disagree or are absent
#endif
