// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D4EAC_H
#define INCLUDE_UNK_MAIN_VTABLE_005D4EAC_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D4EAC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: nn::nex::StationURL
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D4EAC : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005D4EAC();  // slots 0,1
    Unk_main_vtable_005D4EAC_Poly *m_4;  // +0x4, 1 fn, slots called 0x4
    u8 m_8;  // fieldinfer: +0x8, 2 fn (asm)
    u8 unk_9[0x13];
    void *m_1c;  // fieldinfer: +0x1c, 2 fn (asm)
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u8 unk_24[0x14];
    void *m_38;  // fieldinfer: +0x38, 2 fn (asm)
    u32 m_3c;  // fieldinfer: +0x3c, 1 fn (asm)
    u8 unk_40[0x4];
    void * m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x8];
    void * m_54;  // +0x54, 1 fn
    u32 m_58;  // fieldinfer: +0x58, 2 fn (asm)
    u8 unk_5C[0x4];
    void *m_60;  // +0x60, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 m_64;  // +0x64, 1 fn
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
};

// 32-bit layout: at least 0x67 bytes (highest member seen); allocation sites disagree or are absent
#endif
