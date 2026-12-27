// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010B48_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010B48_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "main/Unk_sub_004521C8_Arg0.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllPorocCase/PorocCaseProcParts.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C64.h"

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
    // vf2 first: it is the key function, so the vtable is not emitted with the destructor (all override base slots)
    virtual u32 vf2();  // slot 2
    virtual ~Unk_DllPorocCase_vtable_00010B48();  // slots 0,1
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    PorocCaseViewPair *m_20;  // +0x20
    Unk_DllPorocCase_vtable_00010C64 *m_24;  // +0x24
    s8 m_28;  // +0x28, 2 fn
    u8 unk_29[0x3];
    Unk_main_vtable_005DD490 m_2c;  // +0x2c..0x44: the heaps
    Unk_sub_004521C8_Arg0 *m_44;  // +0x44, a texture slot
    PorocCaseLoader *m_48;  // +0x48
    PorocCaseOwned *m_4c;  // +0x4c
    PorocCaseOwned *m_50;  // +0x50
    s8 m_54;  // +0x54, 1 fn
};

// 32-bit layout: at least 0x55 bytes (highest member seen); allocation sites disagree or are absent
#endif
