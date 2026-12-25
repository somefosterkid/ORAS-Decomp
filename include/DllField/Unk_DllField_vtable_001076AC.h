// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001076AC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001076AC_H

#include "types.h"

struct Unk_main_Heap;
struct Unk_DllField_0009C264_Self;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

// module DllField; vtable of 2 slots
// RTTI: ...::FieldReverbManager
// Created by DllField:0x0009BC74 (new of 8 bytes, vptr and owner stored inline).
class Unk_DllField_vtable_001076AC {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    Unk_DllField_vtable_001076AC(Unk_DllField_0009C264_Self *owner) : m_4(owner) {}
    virtual ~Unk_DllField_vtable_001076AC();  // slots 0,1
    Unk_DllField_0009C264_Self *m_4;  // +0x4: the field world that made it
};

#endif
