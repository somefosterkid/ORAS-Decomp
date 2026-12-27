// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AF24_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AF24_H

#include "types.h"
#include "Unk_Key16_0016BD7C.h"
class Unk_FieldUnitSet_00441A7C;
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_vtable_0010ABCC.h"
#include "iface/Unk_iface_netapp_ir_IrConnectListener.h"
#include "iface/Unk_iface_app_pss_pss_ir_menu_PssIrMenuUIListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AF24_Poly {
    virtual ~Unk_DllField_vtable_0010AF24_Poly();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4(u32 a1, u32 a2);
    virtual void vf5(void *a1);
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, the request given back after the object (DllField:0x0006F9F8)
};

struct Unk_main_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

// module DllField; vtable of 10 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
//   base ...::PssSubProcMatchingLib at +0x38 (Unk_DllField_vtable_0010ABCC)
//   base ...::IrConnectListener at +0x50
//   base ...::PssIrMenuUIListener at +0x54
// secondary vptr at +0x50 (vtable DllField:0010AF4C, 5 slots)
// secondary vptr at +0x54 (vtable DllField:0010AF68, 2 slots)
class Unk_DllField_vtable_0010AF24 : public Unk_DllField_vtable_0010AA50, public Unk_DllField_vtable_0010ABCC,
    public Unk_iface_netapp_ir_IrConnectListener, public Unk_iface_app_pss_pss_ir_menu_PssIrMenuUIListener {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    Unk_DllField_vtable_0010AF24() {
        m_123 = 0;
        m_d4word = 0;
    }
    virtual ~Unk_DllField_vtable_0010AF24();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    u8 m_58;  // +0x58, 1 fn
    u8 unk_59[0x3];
    u32 m_5c;
    u8 m_60;  // +0x60, 1 fn
    u8 m_61;  // +0x61, classgrow: game access sites
    s8 m_62;  // +0x62, classgrow: game access sites
    u8 unk_63[0x1];
    u16 m_64;  // +0x64, classgrow: game access sites
    u8 unk_66[0x2];
    Unk_FieldUnitSet_00441A7C *m_68;  // +0x68, the unit set the keys are looked up in
    u32 m_6c;  // +0x6c, 1 fn
    u32 m_70;  // +0x70, 1 fn
    u8 unk_74[0x14];
    Unk_Key16_0016BD7C m_88[4];  // +0x88, keys of the units (DllField:0x000C1C94)
    u32 m_c8;  // +0xc8, 1 fn
    Unk_DllField_vtable_0010AF24_Poly *m_cc;  // +0xcc, 2 fn, slots called 0x4
    u32 m_d0;  // +0xd0, 1 fn
    union {
        f32 m_d4;  // +0xd4, classgrow: game access sites
        u32 m_d4word;  // the constructor stores an integer zero
    };
    Unk_DllField_vtable_0010AF24_Poly *m_d8;  // +0xd8, 3 fn, slots called 0x4,0xc,0x14
    u8 unk_DC[0x3c];
    u32 m_118;  // +0x118, classgrow: game access sites
    s8 m_11c;  // +0x11c, classgrow: game access sites
    u8 m_11d;  // +0x11d, classgrow: game access sites
    u8 m_11e;  // +0x11e, 1 fn
    s8 m_11f;  // +0x11f, 2 fn
    u8 m_120;  // +0x120, 2 fn
    u8 m_121;  // +0x121, classgrow: game access sites
    u8 m_122;  // +0x122, classgrow: game access sites
    u8 m_123;  // +0x123, 1 fn
    u8 unk_124[0x4];  // the allocation site asks for 0x128 bytes
};

// 32-bit layout: at least 0x124 bytes (highest member seen); allocation sites disagree or are absent
#endif
