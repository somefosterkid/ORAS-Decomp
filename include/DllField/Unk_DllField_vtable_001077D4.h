// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001077D4_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001077D4_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_001077D4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
};

// module DllField; vtable of 6 slots
// RTTI: ...::EventFieldSkillSwimOff
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllField_vtable_001077D4 : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_DllField_vtable_001077D4();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5(u32 a1);  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    Unk_DllField_vtable_001077D4_Poly *m_1c;  // +0x1c, 1 fn, slots called 0xc
    u8 m_20;  // +0x20, 1 fn
    u8 m_21;  // +0x21, 1 fn
    u16 m_22;  // +0x22, 1 fn
    u8 m_24;  // +0x24, 1 fn
    u8 m_25;  // +0x25, 1 fn
};

// 32-bit layout: at least 0x26 bytes (highest member seen); allocation sites disagree or are absent
#endif
