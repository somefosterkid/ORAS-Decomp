// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLGTS_VTABLE_000204C8_H
#define INCLUDE_UNK_DLLGTS_VTABLE_000204C8_H

#include "types.h"
#include "iface/Unk_iface_netapp_gts_GtsSubSystem.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "Unk_main_vtable_005DD490.h"

// helper type of members only known by the vtable slots called through them (offsets only)
typedef Unk_main_vtable_005DCCE8 Unk_DllGts_vtable_000204C8_Poly;  // the view: RTTI app::ui::UIView, slots 5,6 = its destructor

// module DllGts; vtable of 14 slots
// base object Unk_main_vtable_005DD490 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::InputMainSystem
//   base ...::GtsSubSystem at +0x0
class Unk_DllGts_vtable_000204C8 : public Unk_iface_netapp_gts_GtsSubSystem {
public:
    Unk_DllGts_vtable_000204C8(u32 a1);  // ctor DllGts:00008BB4
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual ~Unk_DllGts_vtable_000204C8();  // slots 9,10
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
    u8 m_4;  // +0x4, 2 fn
    u8 unk_5[0x3];
    void * m_8;  // +0x8, 1 fn
    void * m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 2 fn
    u32 m_1c;  // +0x1c, 1 fn
    Unk_DllGts_vtable_000204C8_Poly *m_20;  // +0x20, 6 fn, slots called 0x18,0x20
    Unk_main_vtable_005DD490 m_heap;  // +0x24: the heap the view is made on (app::util::Heap)
    u8 m_3c;  // +0x3c, 3 fn
    u8 m_3d;  // +0x3d, 1 fn
    u8 unk_3E[0xe];
    u32 m_4c;  // +0x4c, 1 fn
    u32 m_50;  // +0x50, 1 fn
};

// allocated with size 0x54 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllGts_vtable_000204C8_size_check[(sizeof(Unk_DllGts_vtable_000204C8) == 0x54) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
