// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSUBSCREENTUTORIAL_VTABLE_000022B0_H
#define INCLUDE_UNK_DLLSUBSCREENTUTORIAL_VTABLE_000022B0_H

#include "types.h"
#include "PtmfWords.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_UIInputListener.h"
struct Unk_DllSubScreenTutorial_vtable_000022B0_98;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSubScreenTutorial_vtable_000022B0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllSubScreenTutorial; vtable of 14 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::View
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllSubScreenTutorial:000022F0, 7 slots)
class Unk_DllSubScreenTutorial_vtable_000022B0 : public Unk_main_vtable_005DCCE8, public Unk_DllSubScreenTutorial_UIInputListener {
public:
    Unk_DllSubScreenTutorial_vtable_000022B0();  // ctor DllSubScreenTutorial:00000FF8
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllSubScreenTutorial_vtable_000022B0();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual bool Select(u32 id);  // slot 12: overrides Unk_DllSubScreenTutorial_UIInputListener (its slot 0)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    Unk_DllSubScreenTutorial_vtable_000022B0_Poly *m_78;  // +0x78, 3 fn, slots called 0x4
    typedef s32 (Unk_DllSubScreenTutorial_vtable_000022B0::*Step)();
    union {
        struct {
            u32 m_7c;  // +0x7c, 3 fn
            u32 m_80;  // +0x80, 3 fn
        };
        Step m_step;                // +0x7c, run while m_84 is set; true moves on
        Unk_PtmfWords m_stepWords;
    };
    u8 m_84;  // +0x84, 1 fn
    u8 unk_85[0x3];
    u32 m_88;  // +0x88, 2 fn
    u32 m_8c;  // +0x8c, classgrow: game access sites
    u32 m_90;  // +0x90, classgrow: game access sites
    u8 m_94;  // +0x94, 1 fn
    u8 m_95;  // +0x95, classgrow: game access sites
    u8 unk_96[0x2];
    Unk_DllSubScreenTutorial_vtable_000022B0_98 *m_98;  // +0x98, classgrow: game access sites  // fieldinfer: was u32, 1 fn (asm)
    u8 m_9c;  // +0x9c, 1 fn
    s8 m_9d;  // +0x9d, classgrow: game access sites
    u8 unk_9E[0x2];
    u8 pad_A0[0x1];
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation size 0xa0 is smaller than the members seen
#endif
