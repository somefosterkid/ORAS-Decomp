// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AEB8_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AEB8_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_vtable_0010ABCC.h"
#include "iface/Unk_iface_netapp_ir_IrConnectListener.h"
#include "iface/Unk_iface_app_pss_pss_ir_menu_PssIrMenuUIListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AEB8_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
};

// +0x40..+0x4f: what lies between the matching-lib base and the two listeners (a base without vtable)
struct Unk_DllField_AEB8_Base40 {
};
// helper object owned at +0x6c: only its virtual destructor is known
struct Unk_DllField_AEB8_Owned {
    virtual ~Unk_DllField_AEB8_Owned();
};

struct Unk_main_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

// module DllField; vtable of 10 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
//   base ...::PssSubProcMatchingLib at +0x38 (Unk_DllField_vtable_0010ABCC)
//   base ...::IrConnectListener at +0x50
//   base ...::PssIrMenuUIListener at +0x54
// secondary vptr at +0x50 (vtable DllField:0010AEE0, 5 slots)
// secondary vptr at +0x54 (vtable DllField:0010AEFC, 2 slots)
class Unk_DllField_vtable_0010AEB8 : public Unk_DllField_vtable_0010AA50, public Unk_DllField_vtable_0010ABCC,
    public Unk_DllField_AEB8_Base40, public Unk_iface_netapp_ir_IrConnectListener,
    public Unk_iface_app_pss_pss_ir_menu_PssIrMenuUIListener {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    Unk_DllField_vtable_0010AEB8() : m_a0(0) {}
    virtual ~Unk_DllField_vtable_0010AEB8();  // slots 0,1
    void Terminate();  // the cleanup, inlined into the destructor
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    u8 m_58;  // +0x58, 2 fn
    u8 unk_59[0x7];
    void * m_60;  // +0x60, 2 fn
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    Unk_DllField_AEB8_Owned *m_6c;  // +0x6c, 3 fn, deleted by the destructor
    u32 m_70;  // +0x70, 1 fn
    f32 m_74;  // +0x74, classgrow: game access sites
    u8 unk_78[0x10];
    u32 m_88;  // +0x88, 1 fn
    u32 m_8c;  // +0x8c, 1 fn
    u32 m_90;  // +0x90, 1 fn
    u32 m_94;  // +0x94, 1 fn
    u32 m_98;  // +0x98, 2 fn
    u32 m_9c;  // +0x9c, 1 fn
    u8 m_a0;  // +0xa0, 1 fn
    u8 m_a1;  // +0xa1, classgrow: game access sites
    u8 m_a2;  // +0xa2, 1 fn
    u8 m_a3;  // +0xa3, classgrow: game access sites
    u8 m_a4;  // +0xa4, 2 fn
    u8 m_a5;  // +0xa5, 2 fn
    u8 m_a6;  // +0xa6, 2 fn
};

// 32-bit layout: at least 0xa7 bytes (highest member seen); allocation sites disagree or are absent
#endif
