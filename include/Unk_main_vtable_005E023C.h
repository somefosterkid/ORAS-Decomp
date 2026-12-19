// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E023C_H
#define INCLUDE_UNK_MAIN_VTABLE_005E023C_H

#include "types.h"
#include "Unk_main_vtable_005E022C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DE89C;  // classgrow: pointee of a member
struct Unk_main_vtable_005E023C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
};

// module code.bin; vtable of 2 slots
// RTTI: ...::AssistPowerManager
//   base ...::PowerPoint at +0x0 (Unk_main_vtable_005E022C)
class Unk_main_vtable_005E023C : public Unk_main_vtable_005E022C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0x38];
    Unk_main_vtable_005DE89C *m_3c;  // classgrow: game access sites: was void *
    Unk_main_vtable_005E023C_Poly *m_40;  // +0x40, 2 fn, slots called 0x4
    Unk_main_vtable_005E023C_Poly *m_44;  // +0x44, 2 fn, slots called 0x4
    u8 unk_48[0x14];
    u32 m_5c;  // +0x5c, 2 fn
};

// 32-bit layout: at least 0x60 bytes (highest member seen); allocation sites disagree or are absent
#endif
