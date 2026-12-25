// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AD24_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AD24_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"


// module DllField; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
struct Unk_main_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

class Unk_DllField_vtable_0010AD24 : public Unk_DllField_vtable_0010AA50 {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    Unk_DllField_vtable_0010AD24() {}
    virtual ~Unk_DllField_vtable_0010AD24();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 unk_38[0x18];
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0x7];
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u8 unk_6C[0x8];
    u8 m_74;  // +0x74, 1 fn
    u8 unk_75[0x3];
    u32 m_78;  // +0x78, 1 fn
    u8 m_7c;  // +0x7c, 1 fn
    u8 m_7d;  // +0x7d, 1 fn
    u8 unk_7E[0x2];
    u32 m_80;  // +0x80, 1 fn
    u8 unk_84[0x4];  // the allocation site asks for 0x88 bytes
};

// 32-bit layout: at least 0x84 bytes (highest member seen); allocation sites disagree or are absent
#endif
