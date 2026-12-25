// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTRAINERCASE_VTABLE_0000465C_H
#define INCLUDE_UNK_DLLTRAINERCASE_VTABLE_0000465C_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"

class Unk_DllTrainerCase_vtable_00004698;
class Unk_DllTrainerCase_Child20F4;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTrainerCase_vtable_0000465C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 unk_4[0x10];
    Unk_DllTrainerCase_vtable_00004698 *m_14;
    Unk_DllTrainerCase_Child20F4 *m_18;
    Unk_DllTrainerCase_Child20F4 *m_1c;
};

// module DllTrainerCase; vtable of 9 slots
// RTTI: app::trainercase::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
//   base app::util::Heap at +0x20 (Unk_main_vtable_005DD490)
// secondary vptr at +0x20 (vtable DllTrainerCase:00004688, 2 slots)
class Unk_DllTrainerCase_vtable_0000465C : public Unk_main_vtable_005D4794, public Unk_main_vtable_005DD490 {
public:
    Unk_DllTrainerCase_vtable_0000465C(u32 a1);  // constructor, DllTrainerCase:00000BC0
    virtual ~Unk_DllTrainerCase_vtable_0000465C();  // slots 0,1
    virtual u32 vf2();  // slot 2 (GameProc returns u32)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5 (GameProc returns u32)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    // bases from RTTI, as in DllConfig's app::config::Process; +0x18..+0x37 sit inside GameProc and the Heap base
    Unk_DllTrainerCase_vtable_0000465C_Poly *m_38;  // +0x38, 4 fn, slots called 0x14
    u32 m_3c;  // +0x3c, 1 fn
};

// 32-bit layout: at least 0x40 bytes (highest member seen); allocation sites disagree or are absent
#endif
