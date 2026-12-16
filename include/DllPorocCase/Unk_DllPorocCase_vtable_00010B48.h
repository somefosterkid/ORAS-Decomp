// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010B48_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010B48_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPorocCase_vtable_00010B48_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllPorocCase; vtable of 9 slots
// RTTI: app::poroc_case::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllPorocCase_vtable_00010B48 : public Unk_main_vtable_005D4794 {
public:
    virtual ~Unk_DllPorocCase_vtable_00010B48();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    void * m_20;  // +0x20, 2 fn
    void * m_24;  // +0x24, 2 fn
    s8 m_28;  // +0x28, 2 fn
    u8 unk_29[0x7];
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0x10];
    void * m_44;  // +0x44, 2 fn
    Unk_DllPorocCase_vtable_00010B48_Poly *m_48;  // +0x48, 2 fn, slots called 0x4
    Unk_DllPorocCase_vtable_00010B48_Poly *m_4c;  // +0x4c, 2 fn, slots called 0x4
    Unk_DllPorocCase_vtable_00010B48_Poly *m_50;  // +0x50, 2 fn, slots called 0x4
    s8 m_54;  // +0x54, 1 fn
};

// 32-bit layout: at least 0x55 bytes (highest member seen); allocation sites disagree or are absent
#endif
