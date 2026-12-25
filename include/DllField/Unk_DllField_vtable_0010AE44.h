// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AE44_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AE44_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_vtable_0010ABCC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AE44_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5(u32 a1);
};

class Unk_DllField_flow_0006ECF8_A0;
struct Unk_FieldUnit_0016BD7C;

// module DllField; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
//   base ...::PssSubProcMatchingLib at +0x38 (Unk_DllField_vtable_0010ABCC)
struct Unk_main_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

class Unk_DllField_vtable_0010AE44 : public Unk_DllField_vtable_0010AA50, public Unk_DllField_vtable_0010ABCC {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    virtual ~Unk_DllField_vtable_0010AE44();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 m_50;  // +0x50, 1 fn
    u8 m_51;  // +0x51, 1 fn
    u8 unk_52[0x2];
    f32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, handle of the set searched by key
    f32 m_5c;  // +0x5c, 1 fn
    f32 m_60;  // +0x60, 1 fn
    Unk_DllField_vtable_0010AE44_Poly *m_64;  // +0x64, 1 fn, slots called 0x4,0x8
    Unk_DllField_vtable_0010AE44_Poly *m_68;  // +0x68, 2 fn, slots called 0x4
    u8 unk_6C[0x4];
    Unk_FieldUnit_0016BD7C *m_70;  // +0x70, the unit whose key is requested
    f32 m_74;  // +0x74, classgrow: game access sites
    u32 m_78;  // +0x78, 1 fn
    Unk_DllField_AA50Sub *m_7c;    // +0x7c, the object created from the request
    u32 m_80;  // +0x80, 1 fn
    Unk_DllField_vtable_0010AE44_Poly *m_84;  // +0x84, 2 fn, slots called 0x4
    u32 m_88;  // +0x88, 1 fn
    u8 unk_8C[0x4];
    u32 m_90;  // +0x90, classgrow: game access sites
    u32 m_94;  // fieldinfer: +0x94, 1 fn (asm)
    u8 unk_98[0x4];
    u32 m_9c;  // fieldinfer: +0x9c, 1 fn (asm)
    u32 m_a0;  // fieldinfer: +0xa0, 1 fn (asm)
    Unk_DllField_flow_0006ECF8_A0 *m_a4;  // +0xa4, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    u32 m_a8;  // +0xa8, 1 fn
    u8 m_ac;  // +0xac, 1 fn
    u8 m_ad;  // +0xad, 1 fn
    u8 m_ae;  // +0xae, classgrow: game access sites
    u8 unk_AF[0x1];
};

// 32-bit layout: at least 0xae bytes (highest member seen); allocation sites disagree or are absent
#endif
