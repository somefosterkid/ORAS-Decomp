// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E046C_H
#define INCLUDE_UNK_MAIN_VTABLE_005E046C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E046C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: netapp::pss::PssInformationMessage
class Unk_main_vtable_005E046C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0x8];
    Unk_main_vtable_005E046C_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    void * m_10;  // +0x10, 2 fn
    Unk_main_vtable_005E046C_Poly *m_14;  // +0x14, 2 fn, slots called 0x4
    Unk_main_vtable_005E046C_Poly *m_18;  // +0x18, 2 fn, slots called 0x4
    u8 unk_1C[0x38];
    u32 m_54;  // +0x54, 2 fn
};

// 32-bit layout: at least 0x58 bytes (highest member seen); allocation sites disagree or are absent
#endif
