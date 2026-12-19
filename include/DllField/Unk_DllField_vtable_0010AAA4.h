// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AAA4_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AAA4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AAA4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
};

// module DllField; vtable of 3 slots
// RTTI: ...::SangoBeaconSender
//   base ...::ForceDisconnectListener at +0x0
class Unk_DllField_vtable_0010AAA4 {
public:
    Unk_DllField_vtable_0010AAA4();  // ctor DllField:000B6590
    virtual void vf0();  // slot 0
    virtual ~Unk_DllField_vtable_0010AAA4();  // slots 1,2
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    Unk_DllField_vtable_0010AAA4_Poly *m_10;  // +0x10, 3 fn, slots called 0x4
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    void *m_18;  // fieldinfer: +0x18, 1 fn (asm)
    void *m_1c;  // +0x1c, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    void *m_20;  // +0x20, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    u32 m_24;  // fieldinfer: +0x24, 1 fn (asm)
    void * m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u8 unk_30[0x8];
    u8 m_38;  // fieldinfer: +0x38, 1 fn (asm)
    u8 m_39;  // +0x39, 1 fn
    u8 unk_3A[0x2];
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    void *m_48;  // fieldinfer: +0x48, 1 fn (asm)
    u8 unk_4C[0x8];
    u8 m_54;  // fieldinfer: +0x54, 1 fn (asm)
    u8 m_55;  // fieldinfer: +0x55, 1 fn (asm)
    u8 m_56;  // fieldinfer: +0x56, 1 fn (asm)
    u8 unk_57[0x9];
    u8 m_60;  // fieldinfer: +0x60, 1 fn (asm)
    u8 unk_61[0x3];
    void * m_64;  // +0x64, 1 fn
};

// 32-bit layout: at least 0x68 bytes (highest member seen); allocation sites disagree or are absent
#endif
