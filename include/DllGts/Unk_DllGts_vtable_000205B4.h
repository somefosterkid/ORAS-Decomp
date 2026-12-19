// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLGTS_VTABLE_000205B4_H
#define INCLUDE_UNK_DLLGTS_VTABLE_000205B4_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllGts/Unk_DllGts_UIInputListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllGts_vtable_000205B4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2(u32 a1, u32 a2);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// module DllGts; vtable of 17 slots
// RTTI: ...::InputGraphicWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllGts:00020600, 7 slots)
class Unk_DllGts_vtable_000205B4 : public Unk_main_vtable_005DCCE8, public Unk_DllGts_UIInputListener {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllGts_vtable_000205B4();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    virtual void vf15();  // slot 15
    virtual void vf16(u32 a1);  // slot 16 (parameters: lower bound from code)
    u8 unk_78[0x4];
    void *m_7c;  // +0x7c, classgrow: game access sites
    u32 m_80;  // +0x80, 1 fn
    u32 m_84;  // +0x84, 1 fn
    u32 m_88;  // +0x88, 1 fn
    u8 m_8c;  // +0x8c, 1 fn
    u8 unk_8D[0x3];
    Unk_DllGts_vtable_000205B4_Poly *m_90;  // +0x90, 3 fn, slots called 0x4,0x8
    u8 unk_94[0x4];
    u32 m_98;  // +0x98, 2 fn
    void * m_9c;  // +0x9c, 2 fn
    Unk_DllGts_vtable_000205B4_Poly *m_a0;  // +0xa0, 3 fn, slots called 0x4
    Unk_DllGts_vtable_000205B4_Poly *m_a4;  // +0xa4, 3 fn, slots called 0x4
    Unk_DllGts_vtable_000205B4_Poly *m_a8;  // +0xa8, 2 fn, slots called 0x18
    u8 unk_AC[0x9];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0x26];
    u8 m_dc;  // +0xdc, 1 fn
    u8 unk_DD[0x63];
    u8 m_140;  // +0x140, 1 fn
    u8 m_141;  // +0x141, 1 fn
    u8 unk_142[0x1a];
    u32 m_15c;  // +0x15c, 2 fn
    u8 unk_160[0x4];
    Unk_DllGts_vtable_000205B4_Poly *m_164;  // +0x164, 5 fn, slots called 0x4
    u8 unk_168[0x5cc];
    Unk_DllGts_vtable_000205B4_Poly *m_734;  // +0x734, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x738 bytes (highest member seen); allocation sites disagree or are absent
#endif
