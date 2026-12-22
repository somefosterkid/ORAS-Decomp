// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012A00_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012A00_H

#include "types.h"
#include "Unk_main_vtable_005DD470.h"


// module DllPokeList; vtable of 9 slots
// base object Unk_main_vtable_005DD470 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::OperatorBase
//   base app::util::Controller at +0x0 (Unk_main_vtable_005DD470)
class Unk_DllPokeListVtable_00012A00 : public Unk_main_vtable_005DD470 {
public:
    Unk_DllPokeListVtable_00012A00();  // ctor DllPokeList:0000662C
    virtual ~Unk_DllPokeListVtable_00012A00();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 1 fn
    void *m_c;  // +0xc: owned object, D1 = DllPokeList:0000067C, deleted by the destructor
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation size 0x60,48,44,4c is smaller than the members seen
#endif
