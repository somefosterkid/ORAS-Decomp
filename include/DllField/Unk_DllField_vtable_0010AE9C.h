// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AE9C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AE9C_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"


class Unk_DllField_flow_0006ECF8_A0;

// module DllField; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
struct Unk_main_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

class Unk_DllField_vtable_0010AE9C : public Unk_DllField_vtable_0010AA50 {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    Unk_DllField_vtable_0010AE9C() {}
    virtual ~Unk_DllField_vtable_0010AE9C();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 m_38;  // +0x38, 1 fn
    u8 unk_39[0x17];
    Unk_DllField_flow_0006ECF8_A0 *m_50;  // +0x50, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_54[0x4];  // the allocation site asks for 0x58 bytes
};

// 32-bit layout: at least 0x54 bytes (highest member seen); allocation sites disagree or are absent
#endif
