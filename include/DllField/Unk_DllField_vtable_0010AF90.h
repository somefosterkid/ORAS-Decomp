// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AF90_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AF90_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_vtable_0010ABCC.h"


// module DllField; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
//   base ...::PssSubProcMatchingLib at +0x38 (Unk_DllField_vtable_0010ABCC)
struct Unk_main_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

class Unk_DllField_vtable_0010AF90 : public Unk_DllField_vtable_0010AA50, public Unk_DllField_vtable_0010ABCC {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    Unk_DllField_vtable_0010AF90() : m_50(0) {
        m_54 = 0;
        m_58 = 0;
        m_64 = 0;
        m_68 = 0;
        m_5c = 0;
        m_60 = 0;
        m_6c = 0;
        m_90 = 0;
    }
    virtual ~Unk_DllField_vtable_0010AF90();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0x3];
    u32 m_54;  // +0x54, classgrow: game access sites
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    u32 m_60;
    u32 m_64;  // +0x64, classgrow: game access sites
    u32 m_68;  // +0x68, classgrow: game access sites
    u32 m_6c;
    u8 unk_70[0x20];
    u32 m_90;
    u8 unk_94[0x4];  // the allocation site asks for 0x98 bytes
};

// 32-bit layout: at least 0x60 bytes (highest member seen); allocation sites disagree or are absent
#endif
