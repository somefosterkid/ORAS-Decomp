// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AB68_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AB68_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"

struct Unk_main_Heap;


// module DllField; vtable of 5 slots
// RTTI: ...::PssSubProcAssistPower
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

// the request this class builds at +0x28 (DllField:0x0006C6AC)
struct Unk_DllField_AB68Req {
    union {
        u32 m_00word;
        u8 m_00;
    };
    u32 m_04;
    struct Unk_DllField_Save15394 *m_08;
    u32 m_0c;
    u32 m_10;
};
class Unk_DllField_vtable_0010AB68 : public Unk_DllField_vtable_0010AA50 {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    virtual ~Unk_DllField_vtable_0010AB68();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 m_38;  // +0x38, 1 fn
    u8 unk_39[0x3];
    u32 m_3c;  // +0x3c, 1 fn
    struct Unk_DllField_Save15394 *m_40;  // +0x40, classgrow: game access sites
    f32 m_44;  // +0x44, classgrow: game access sites
    u32 m_48;  // +0x48, 1 fn
    f32 m_4c;  // +0x4c, 1 fn
    f32 m_50;  // +0x50, 1 fn
    f32 m_54;  // +0x54, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_58;  // +0x58, classgrow: game access sites
    u8 m_5c;  // +0x5c, 1 fn
    u8 unk_5d[0x13];  // allocation size 0x70 (DllField:0006C6AC)
};

// 32-bit layout: at least 0x5d bytes (highest member seen); allocation sites disagree or are absent
#endif
