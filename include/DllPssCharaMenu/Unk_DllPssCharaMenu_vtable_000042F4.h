// typeinfer: was generated; edited by hand since, no longer regenerated (g6t2938: constructor, operator new, size 0xf4 as allocated)
#ifndef INCLUDE_UNK_DLLPSSCHARAMENU_VTABLE_000042F4_H
#define INCLUDE_UNK_DLLPSSCHARAMENU_VTABLE_000042F4_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_ui_UIInputListener.h"
#include "Unk_main_vtable_005DD490.h"
#include "NwRect.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "Unk_main_vtable_005DD024.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPssCharaMenu_vtable_000042F4_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4(u32 a1);
    virtual void vf5(u32 a1);
    virtual void vf6(u32 a1);
    virtual void vf7();
    virtual void vf8(u32 a1);
};

// objects the destructor releases: only the slot called is known
struct Unk_DllPssCharaMenu_Release3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

extern "C" void *sub_DllPssCharaMenu_000003B0(u32 size, Unk_main_Heap *heap);

// module DllPssCharaMenu; vtable of 16 slots
// RTTI: ...::GraphicWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllPssCharaMenu:0000433C, 7 slots)
class Unk_DllPssCharaMenu_vtable_000042F4 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_ui_UIInputListener {
public:
    // ctor DllPssCharaMenu:00002EF4, allocated by DllPssCharaMenu:00002448
    Unk_DllPssCharaMenu_vtable_000042F4(Unk_main_vtable_005DD490 *ctx, void *a2, void *a3, void *a4, void *a5, void *a6, void *a7, void *a8);
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_DllPssCharaMenu_000003B0(size, heap); }
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPssCharaMenu_vtable_000042F4();  // slots 5,6
    virtual bool vf7();  // slot 7 (as the base declares it; read from this class's code: void vf7())
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    Unk_main_vtable_005DD490 *m_78;  // +0x78, the heaps and layouts the view was made with
    Unk_main_vtable_005DE3BC *m_7c;  // +0x7c, a string of 0x100 characters
    Unk_main_vtable_005DE3BC *m_80;  // +0x80, a string of 0x100 characters
    Unk_DllPssCharaMenu_vtable_000042F4_Poly *m_84;  // +0x84, 1 fn, slots called 0x0,0x4,0x8,0xc,0x10,0x14,0x18,0x20
    void *m_88;  // +0x88, constructor argument
    void *m_8c;  // +0x8c, the character shown
    Unk_DllPssCharaMenu_Release3 *m_90;  // +0x90, 3 fn, slots called 0xc
    nw::ut::Rect m_94;  // +0x94, the text's box on the screen
    s32 m_a4;  // +0xa4, scroll position, starts at the box's width
    s32 m_a8;  // +0xa8, the text's width, 0 until measured
    u32 m_ac;  // +0xac, 2 fn
    u8 unk_B0[0x4];
    u8 m_b4;  // +0xb4, constructor sets 0
    u8 m_b5;  // +0xb5, 3 fn
    s8 m_b6;  // +0xb6, 1 fn
    s8 m_b7;  // +0xb7, 1 fn
    s8 m_b8;  // +0xb8, 1 fn
    s8 m_b9;  // +0xb9, 1 fn
    s8 m_ba;  // +0xba, 1 fn
    s8 m_bb;  // +0xbb, 1 fn
    u8 m_bc;  // +0xbc, 1 fn
    u8 m_bd;  // +0xbd, 2 fn
    u8 m_be;  // +0xbe, 4 fn
    u8 m_bf;  // +0xbf, 2 fn
    s8 m_c0;  // +0xc0, 1 fn
    u8 unk_C1[0x17];
    u32 m_d8;  // +0xd8, 1 fn
    f32 m_dc;  // +0xdc, 1 fn
    f32 m_e0;  // +0xe0, 1 fn
    f32 m_e4;  // +0xe4, 1 fn
    f32 m_e8;  // +0xe8, 1 fn
    Unk_main_vtable_005DD024 *m_ec;  // +0xec, scrolls the button window
    void * m_f0;  // +0xf0, 3 fn
};

// 32-bit layout: 0xf4 bytes (the allocation in DllPssCharaMenu:00002448)
#endif
