// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSTARTMENU_VTABLE_00002218_H
#define INCLUDE_UNK_DLLSTARTMENU_VTABLE_00002218_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"


// module DllStartMenu; vtable of 16 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: app::title_menu::GraphicWork; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::ui::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllStartMenu:00002260, 7 slots)
class Unk_DllStartMenu_vtable_00002218 : public Unk_main_vtable_005DCCE8 {
public:
    Unk_DllStartMenu_vtable_00002218(u32 a1, u32 a2);  // ctor DllStartMenu:00001654
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllStartMenu_vtable_00002218();  // slots 5,6
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    u8 unk_B6[0x6];
};

// allocated with size 0xbc at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllStartMenu_vtable_00002218_size_check[(sizeof(Unk_DllStartMenu_vtable_00002218) == 0xbc) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
