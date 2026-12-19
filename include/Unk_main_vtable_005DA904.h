// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA904_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA904_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA904_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
// RTTI: (long name, see classgraph.json)
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DA904 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005DA904();  // slots 0,1
    u32 m_4;  // +0x4, 2 fn
    u32 m_8;  // fieldinfer: +0x8, 1 fn (asm)
    Unk_main_vtable_005DA904_Poly *m_c;  // +0xc, 3 fn, slots called 0x4
    u32 m_10;  // fieldinfer: +0x10, 1 fn (asm)
    u8 unk_14[0x30];
    void * m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x8];
    Unk_main_vtable_005DA904_Poly *m_54;  // +0x54, 1 fn, slots called 0x4
    u8 unk_58[0xd8];
    void * m_130;  // +0x130, 1 fn
    u8 unk_134[0x4];
    u32 m_138;  // +0x138, 1 fn
    u32 m_13c;  // +0x13c, 1 fn
};

// 32-bit layout: at least 0x140 bytes (highest member seen); allocation sites disagree or are absent
#endif
