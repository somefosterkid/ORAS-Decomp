// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010ABDC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010ABDC_H

#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "iface/Unk_iface_netapp_ir_IrConnectListener.h"
#include "iface/Unk_iface_app_pss_pss_ir_menu_PssIrMenuUIListener.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010ABDC_Poly {
    virtual ~Unk_DllField_vtable_0010ABDC_Poly();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4(u32 a1, u32 a2);
    virtual void vf5(void *a1);
    u8 unk_4[0xc];
    void *m_10;  // +0x10: handed to sub_00129108 after the release
};

// module DllField; vtable of 11 slots
// RTTI: ...::PssBattleReceiveIrMenu
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
//   base ...::IrConnectListener at +0x38
//   base ...::PssIrMenuUIListener at +0x3c
// secondary vptr at +0x38 (vtable DllField:0010ABF8, 5 slots)
// secondary vptr at +0x3c (vtable DllField:0010AC14, 2 slots)
class Unk_DllField_vtable_0010ABDC : public Unk_DllField_vtable_0010AA50, public Unk_iface_netapp_ir_IrConnectListener, public Unk_iface_app_pss_pss_ir_menu_PssIrMenuUIListener {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    // inlined into DllField:0x0006A50C
    Unk_DllField_vtable_0010ABDC() {
        m_a0 = 1;
        m_40 = 0;
        m_50 = 0;
        m_48 = 0;
        m_4c = 0;
        m_44 = 0;
        m_58 = 0;
        m_5c = 0;
        m_98 = 0;
        m_a3 = 0;
        m_a1 = 0;
        m_a4 = 0;
        m_a2 = 0;
    }
    virtual ~Unk_DllField_vtable_0010ABDC();  // slots 0,1
    void Terminate();  // the cleanup, inlined into the destructor
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    u8 m_40;  // +0x40, 2 fn
    u8 unk_41[0x3];
    u32 m_44;  // +0x44
    u32 m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 1 fn
    u32 m_50;  // +0x50
    Unk_DllField_vtable_0010ABDC_Poly *m_54;  // +0x54, 4 fn, slots called 0x4
    u32 m_58;  // +0x58, 2 fn
    Unk_DllField_vtable_0010ABDC_Poly *m_5c;  // +0x5c, 5 fn, slots called 0x4,0xc,0x14
    u8 unk_60[0x4];
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    u8 m_70;  // +0x70, 1 fn
    u8 unk_71[0x17];
    u32 m_88;  // +0x88, 1 fn
    u8 m_8c;  // +0x8c, 1 fn
    u8 m_8d;  // +0x8d, 1 fn
    u8 m_8e;  // +0x8e, 1 fn
    u8 unk_8F[0x9];
    u32 m_98;  // +0x98
    u32 m_9c;  // +0x9c, 1 fn
    u8 m_a0;  // +0xa0, 3 fn
    u8 m_a1;  // +0xa1, 1 fn
    u8 m_a2;  // +0xa2, 2 fn
    u8 m_a3;  // +0xa3, 2 fn
    u8 m_a4;  // +0xa4, 2 fn
};

// 32-bit layout: at least 0xa5 bytes (highest member seen); allocation sites disagree or are absent
#endif
