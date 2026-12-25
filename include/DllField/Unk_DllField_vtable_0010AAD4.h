// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AAD4_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AAD4_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"


// module DllField; vtable of 5 slots
// RTTI: ...::PssSubProcPlayMenu
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
struct Unk_main_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

// the record the sub-process sets up in its work buffer
struct Unk_DllField_AAD4Req {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u8 m_0c;
    u8 m_0d;
};

class Unk_DllField_vtable_0010AAD4 : public Unk_DllField_vtable_0010AA50 {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    explicit Unk_DllField_vtable_0010AAD4(u8 a1) : m_3a(a1) {}
    virtual ~Unk_DllField_vtable_0010AAD4();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    u8 m_38;  // +0x38, 1 fn
    u8 m_39;  // +0x39, classgrow: game access sites
    u8 m_3a;
    u32 m_3c;
    union {
        u32 m_40;
        f32 m_40f;  // PssProc copies it as a float (DllField 0x00070A80)
    };
    union {
        u32 m_44;
        f32 m_44f;
    };
    u8 m_48;  // +0x48, classgrow: game access sites
    u8 unk_49[0x7];  // the allocation is 0x50 bytes
};

// 32-bit layout: at least 0x39 bytes (highest member seen); allocation sites disagree or are absent
#endif
