// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLCOMMWAITVTABLE_00001130_H
#define INCLUDE_UNK_DLLCOMMWAITVTABLE_00001130_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "DllCommWait/Unk_DllCommWaitVtable_00001120.h"
#include "HeapNew.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllCommWaitVtable_00001130_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllCommWait; vtable of 9 slots
// RTTI: netapp::comm_wait::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllCommWaitVtable_00001130 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllCommWaitVtable_00001130(void *param);  // ctor DllCommWait:0000085C
    virtual ~Unk_DllCommWaitVtable_00001130();  // slots 0,1
    virtual u32 vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    Unk_main_Heap *m_20;  // +0x20: the Proc's own heap (0x001120AC)
    Unk_DllCommWaitVtable_00001120 *m_24;  // +0x24: the main system, built on that heap
    void *m_28;  // +0x28: the param
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
