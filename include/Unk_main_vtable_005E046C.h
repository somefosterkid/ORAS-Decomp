// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E046C_H
#define INCLUDE_UNK_MAIN_VTABLE_005E046C_H

#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E046C_Poly {
    virtual ~Unk_main_vtable_005E046C_Poly();
};

// module code.bin; vtable of 2 slots
// RTTI: ...::PssInformationMessage
class Unk_main_vtable_005E046C {
public:
    virtual ~Unk_main_vtable_005E046C();  // slots 0 (D1) and 1 (D0)
    u8 unk_4[0x8];
    Unk_main_vtable_005E046C_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    Unk_DllFieldEventSecretBaseMyBasePc_NonVirtual *m_10;  // +0x10, 2 fn
    Unk_main_vtable_005E046C_Poly *m_14;  // +0x14, 2 fn, slots called 0x4
    Unk_main_vtable_005E046C_Poly *m_18;  // +0x18, 2 fn, slots called 0x4
    u8 unk_1C[0x34];
    u32 m_50;  // list head (m_54 is its first link)
    void *m_54;  // +0x54, 2 fn
};

// 32-bit layout: at least 0x58 bytes (highest member seen); allocation sites disagree or are absent
#endif
