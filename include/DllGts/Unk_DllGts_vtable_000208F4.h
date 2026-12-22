// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLGTS_VTABLE_000208F4_H
#define INCLUDE_UNK_DLLGTS_VTABLE_000208F4_H

#include "types.h"
#include "iface/Unk_iface_netapp_gts_GtsSubSystem.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "Unk_main_vtable_005DD490.h"

// helper type of members only known by the vtable slots called through them (offsets only)
typedef Unk_main_vtable_005DCCE8 Unk_DllGts_vtable_000208F4_Poly;  // the view: RTTI app::ui::UIView, slots 5,6 = its destructor

// module DllGts; vtable of 14 slots
// RTTI: ...::SelectionMainSystem
//   base ...::GtsSubSystem at +0x0
class Unk_DllGts_vtable_000208F4 : public Unk_iface_netapp_gts_GtsSubSystem {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual ~Unk_DllGts_vtable_000208F4();  // slots 9,10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    // Deletes the view and gives back its heap. The destructors (D1, D0) and the update function hold the same code.
    void ReleaseView()
    {
        if (m_20) {
            delete m_20;
            m_20 = 0;
        }
        m_heap.sub_00361208();
    }
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 1 fn
    void * m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    u8 unk_18[0x4];
    u32 m_1c;  // +0x1c, classgrow: game access sites
    Unk_DllGts_vtable_000208F4_Poly *m_20;  // +0x20, 4 fn, slots called 0x18,0x20
    Unk_main_vtable_005DD490 m_heap;  // +0x24: the heap the view is made on (app::util::Heap)
    u8 m_3c;  // +0x3c, 3 fn
    u8 unk_3D[0x3];
    u32 m_40;  // +0x40, classgrow: game access sites
    u32 m_44;  // +0x44, 2 fn
    u32 m_48;  // +0x48, 1 fn
    u16 m_4c;  // +0x4c, classgrow: game access sites
    u8 unk_4E[0x6];
    u32 m_54;  // +0x54, 1 fn
};

// 32-bit layout: at least 0x58 bytes (highest member seen); allocation sites disagree or are absent
#endif
