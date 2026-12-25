// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AB20_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AB20_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"


// module DllField; vtable of 5 slots
// RTTI: ...::PssSubProcConfigMenu
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
struct Unk_main_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

// the record the sub-process sets up in its work buffer
struct Unk_DllField_AB20Req {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
};

class Unk_DllField_vtable_0010AB20 : public Unk_DllField_vtable_0010AA50 {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    explicit Unk_DllField_vtable_0010AB20(u32 a1) : m_38(a1) {}
    virtual ~Unk_DllField_vtable_0010AB20();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    u32 m_38;  // +0x38, 1 fn
    u8 unk_3C[0x4];  // the allocation is 0x40 bytes
};

// 32-bit layout: at least 0x3c bytes (highest member seen); allocation sites disagree or are absent
#endif
