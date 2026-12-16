// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSTARTMENU_VTABLE_00002284_H
#define INCLUDE_UNK_DLLSTARTMENU_VTABLE_00002284_H

#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_000022B0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllStartMenu_vtable_00002284_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// module DllStartMenu; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: app::title_menu::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllStartMenu_vtable_00002284 : public Unk_DllStartMenu_vtable_000022B0 {
public:
    Unk_DllStartMenu_vtable_00002284();  // ctor DllStartMenu:00001AE4
    virtual ~Unk_DllStartMenu_vtable_00002284();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_18[0x8];
    u32 m_20;  // +0x20, 2 fn
    Unk_DllStartMenu_vtable_00002284_Poly *m_24;  // +0x24, 4 fn, slots called 0x18
    void * m_28;  // +0x28, 1 fn
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
