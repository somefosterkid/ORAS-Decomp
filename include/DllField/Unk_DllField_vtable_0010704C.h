// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010704C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010704C_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllField/Unk_DllField_UIInputListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010704C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
    virtual void vf2();
    virtual void vf3();
};

// the object at +0x7c, only seen being deleted (g6t1214)
struct Unk_DllField_vtable_0010704C_Owned {
    virtual ~Unk_DllField_vtable_0010704C_Owned();  // slots 0,1
};

// module DllField; vtable of 15 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::GraphicWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllField:00107078, 7 slots)
class Unk_DllField_vtable_0010704C : public Unk_main_vtable_005DCCE8, public Unk_DllField_UIInputListener {
public:
    Unk_DllField_vtable_0010704C(u32 a1, u32 a2);  // ctor DllField:00014158
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllField_vtable_0010704C();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual bool Poll(void *src);  // slot 13: overrides Unk_DllField_UIInputListener (its slot 6)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    u8 unk_78[0x4];
    Unk_DllField_vtable_0010704C_Owned *m_7c;  // +0x7c, 2 fn, slots called 0x4
    u8 unk_80[0x4];
    union {
        Unk_DllField_vtable_0010704C_Poly *m_84;  // +0x84, 2 fn, slots called 0xc
        class Unk_DllField_vtable_0010702C *m_84owner;  // as DllField 0009228C stores it
    };
    u8 unk_88[0x4];
    u32 m_8c;  // +0x8c, 1 fn
    u8 m_90;  // +0x90, 1 fn
    u8 m_91;  // +0x91, 2 fn
    u8 m_92;  // +0x92, 1 fn
    u8 unk_93[0x1];
    u8 m_94;  // +0x94, 1 fn
    u8 unk_95[0x3];
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
