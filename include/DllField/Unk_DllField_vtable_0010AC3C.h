// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AC3C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AC3C_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"

extern "C" u8 *sub_DllField_000001F8(u32 size, void *heap);


// module DllField; vtable of 5 slots
// RTTI: ...::PssSubProcEditFavorite
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
class Unk_DllField_vtable_0010AC3C : public Unk_DllField_vtable_0010AA50 {
public:
    static void *operator new(__typeof__(sizeof(0)) size, void *heap) throw() { return sub_DllField_000001F8(size, heap); }
    Unk_DllField_vtable_0010AC3C() : m_38(0), m_3a(0) {}
    virtual ~Unk_DllField_vtable_0010AC3C();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    u8 m_38;  // +0x38, 1 fn
    u8 unk_39[0x1];
    u16 m_3a;  // +0x3a, 1 fn
    u8 unk_3c[0x4];  // the allocation site asks for 0x40 bytes
};

// 32-bit layout: at least 0x3c bytes (highest member seen); allocation sites disagree or are absent
#endif
