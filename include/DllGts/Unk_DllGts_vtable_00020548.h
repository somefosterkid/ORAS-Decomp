// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLGTS_VTABLE_00020548_H
#define INCLUDE_UNK_DLLGTS_VTABLE_00020548_H

#include "DllGts/Unk_DllGts_ViewListener.h"
#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllGts/Unk_DllGts_UIInputListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllGts_vtable_00020548_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1, u32 a2);
    virtual void vf3();
};

// module DllGts; vtable of 16 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::EnterGraphicWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllGts:00020590, 7 slots)
class Unk_DllGts_vtable_00020548 : public Unk_main_vtable_005DCCE8, public Unk_DllGts_UIInputListener {
public:
    Unk_DllGts_vtable_00020548();  // ctor DllGts:00009E94
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllGts_vtable_00020548();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual bool Command(s32 id);  // slot 12: overrides Unk_DllGts_UIInputListener (its slot 2)
    virtual bool Poll(void *src);  // slot 13: overrides Unk_DllGts_UIInputListener (its slot 6)
    virtual bool InputState(void *src, bool busy);  // slot 14: overrides Unk_DllGts_UIInputListener (its slot 0)
    virtual void vf15();  // slot 15
    u8 unk_78[0x8];
    u32 m_80;  // fieldinfer: +0x80, 3 fn (draft)
    u32 m_84;  // fieldinfer: +0x84, 3 fn (draft)
    u32 m_88;  // fieldinfer: +0x88, 3 fn (draft)
    u8 m_8c;  // +0x8c, 1 fn
    u8 unk_8D[0x3];
    Unk_DllGts_ViewListener *m_90;  // +0x90
    u32 m_94;  // fieldinfer: +0x94, 1 fn (asm)
    void * m_98;  // +0x98, 2 fn
    Unk_DllGts_vtable_00020548_Poly *m_9c;  // +0x9c, 4 fn, slots called 0x4
    void *m_a0;  // fieldinfer: +0xa0, 5 fn (asm)
    u32 m_a4;  // fieldinfer: +0xa4, 2 fn (asm)
    u32 m_a8;  // fieldinfer: +0xa8, 1 fn (asm)
    u8 unk_AC[0x9];
    u8 m_b5;  // +0xb5, 1 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
