// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001070B4_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001070B4_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_00107190.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_001070B4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1);
};

// module DllField; vtable of 9 slots
// RTTI: app::pss::pss_battle_receive::Proc; base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllField_vtable_001070B4 : public Unk_DllField_vtable_00107190 {
public:
    virtual ~Unk_DllField_vtable_001070B4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_18[0x8];
    u32 m_20;  // +0x20, 1 fn
    Unk_DllField_vtable_001070B4_Poly *m_24;  // +0x24, 3 fn, slots called 0x14
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
