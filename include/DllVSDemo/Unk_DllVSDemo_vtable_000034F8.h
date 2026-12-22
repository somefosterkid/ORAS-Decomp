// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLVSDEMO_VTABLE_000034F8_H
#define INCLUDE_UNK_DLLVSDEMO_VTABLE_000034F8_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllVSDemo/Unk_DllVSDemo_UIInputListener.h"
struct Unk_DllVSDemo_vtable_000034F8_7C;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllVSDemo_vtable_000034F8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllVSDemo; vtable of 15 slots
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: app::vs_demo::MainView
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllVSDemo:0000353C, 7 slots)
class Unk_DllVSDemo_vtable_000034F8 : public Unk_main_vtable_005DCCE8, public Unk_DllVSDemo_UIInputListener {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllVSDemo_vtable_000034F8();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    u8 unk_78[0x4];
    Unk_DllVSDemo_vtable_000034F8_7C *m_7c;  // +0x7c, 5 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
