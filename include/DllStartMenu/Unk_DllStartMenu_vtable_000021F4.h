// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSTARTMENU_VTABLE_000021F4_H
#define INCLUDE_UNK_DLLSTARTMENU_VTABLE_000021F4_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_000021F4_Objects.h"

// helper type of members only known by the vtable slots called through them (offsets only)
// the view: RTTI app::ui::UIView, slots 5,6 = its destructor; the members past it that this module reads (g6t4610)
struct Unk_SM_ViewAnim;
struct Unk_SM_ViewSys {
    virtual ~Unk_SM_ViewSys();
};
struct Unk_DllStartMenu_View : public Unk_main_vtable_005DCCE8 {
    u8 unk_74[0x4];
    u8 m_78;
    u8 unk_79[0x37];
    Unk_SM_ViewSys *m_b0;
    Unk_SM_ViewAnim *m_b4;
};
typedef Unk_DllStartMenu_View Unk_DllStartMenu_vtable_000021F4_Poly;

// module DllStartMenu; vtable of 7 slots
// RTTI: ...::MainSystem
//   base ...::TitleMenuUIListener at +0x0
class Unk_DllStartMenu_vtable_000021F4 {
public:
    Unk_DllStartMenu_vtable_000021F4();  // ctor DllStartMenu:00001998
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllStartMenu_vtable_000021F4();  // slots 5,6
    // Deletes the view and gives back its heap. The destructors (D1, D0) and the update function hold the same code.
    void ReleaseView()
    {
        if (m_18) {
            delete m_18;
            m_18 = 0;
        }
        m_heap.sub_00361208();
    }
    Unk_DllStartMenu_vtable_000021F4_Owner *m_4;  // +0x4, 1 fn
    u8 unk_8[0x4];
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, 1 fn
    Unk_DllStartMenu_vtable_000021F4_Poly *m_18;  // +0x18, 5 fn, slots called 0x18
    Unk_main_vtable_005DD490 m_heap;  // +0x1c: the heap the view is made on (app::util::Heap)
    u8 m_34;  // +0x34, 1 fn
    u8 unk_35[0x3];
    u32 m_38;  // +0x38, 1 fn
    void * m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, classgrow: game access sites
    u8 unk_44[0x8];
    u32 m_4c;  // +0x4c, 1 fn
    u32 m_50;  // +0x50, classgrow: game access sites
    s8 m_54;  // +0x54, classgrow: game access sites
    s8 m_55;  // +0x55, 1 fn
    u8 unk_56[0x2];
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, classgrow: game access sites
    void * m_60;  // +0x60, 1 fn
};

// 32-bit layout: at least 0x64 bytes (highest member seen); allocation sites disagree or are absent
#endif
