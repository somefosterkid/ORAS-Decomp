// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106CB4_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106CB4_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00106C58.h"


// module DllField; vtable of 9 slots
// RTTI: ...::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllField_vtable_00106CB4 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllField_vtable_00106CB4(Unk_DllField_vtable_00106C58_Held **held);  // DllField:0000DA88
    virtual ~Unk_DllField_vtable_00106CB4();  // slots 0,1
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    // g6t958: the GameProc base ends at +0x20; a pad unk_18[0x8] here put every member 8 bytes late
    Unk_main_Heap *m_20;  // +0x20
    Unk_DllField_vtable_00106C58 *m_24;  // +0x24, 3 fn, slots called 0x10
    Unk_DllField_vtable_00106C58_Held **m_28;  // +0x28
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
