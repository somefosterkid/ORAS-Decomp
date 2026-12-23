// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_00011384_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_00011384_H

#include "types.h"
#include "HeapNew.h"
#include "DllStatus/Unk_DllStatus_vtable_000113A8.h"
#include "Unk_main_vtable_005DD480.h"


// module DllStatus; vtable of 3 slots
// 0x24 bytes: an IDrawer with the layout holder (Unk_main_vtable_005DD480) at +8
class Unk_DllStatus_vtable_00011384 : public Unk_DllStatus_vtable_000113A8, public Unk_main_vtable_005DD480 {
public:
    Unk_DllStatus_vtable_00011384(Unk_main_Heap *heap, void *res);
    virtual ~Unk_DllStatus_vtable_00011384();  // slots 0,1
    virtual void vf2();  // slot 2
    static void *operator new(size_t size, Unk_main_Heap *heap) throw();
    u32 m_1c;  // +0x1c
    Unk_main_Heap *m_20;  // +0x20
};

// 32-bit layout: at least 0x94 bytes (highest member seen); allocation sites disagree or are absent
#endif
