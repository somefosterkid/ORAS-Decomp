// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AFBC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AFBC_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_vtable_0010ABCC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AFBC_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1();
    virtual void vf2(u32 a1);
};

// module DllField; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
//   base ...::PssSubProcMatchingLib at +0x38 (Unk_DllField_vtable_0010ABCC)
struct Unk_main_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

class Unk_DllField_vtable_0010AFBC : public Unk_DllField_vtable_0010AA50, public Unk_DllField_vtable_0010ABCC {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    Unk_DllField_vtable_0010AFBC() {}
    virtual ~Unk_DllField_vtable_0010AFBC();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0x7];
    void * m_58;  // +0x58, 1 fn
    f32 m_5c;  // +0x5c, classgrow: game access sites
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
    f32 m_68;  // +0x68, classgrow: game access sites
    u8 unk_6C[0x14];
    u32 m_80;  // +0x80, classgrow: game access sites
    u8 unk_84[0x4];
    u32 m_88;  // +0x88, classgrow: game access sites
    u8 unk_8C[0x4];
    u32 m_90;  // +0x90, 1 fn
    u8 unk_94[0x4];
    u8 m_98;  // +0x98, 1 fn
    u8 unk_99[0x7];  // the allocation site asks for 0xa0 bytes
};

// 32-bit layout: at least 0x99 bytes (highest member seen); allocation sites disagree or are absent
#endif
