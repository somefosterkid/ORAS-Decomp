// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BDD0_H
#define INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BDD0_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BB08.h"
#include "HeapNew.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllLiveCup_vtable_0000BDD0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllLiveCup; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: netapp::live_cup::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllLiveCup_vtable_0000BDD0 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllLiveCup_vtable_0000BDD0(Unk_DllLiveCup_ProcParam *param);  // ctor DllLiveCup:0000351C
    virtual ~Unk_DllLiveCup_vtable_0000BDD0();  // slots 0,1
    virtual u32 vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    Unk_main_Heap *m_20;  // +0x20: the Proc's own heap (0x001120AC)
    Unk_DllLiveCup_vtable_0000BB08 *m_24;  // +0x24: the main system, built on that heap
    Unk_DllLiveCup_ProcParam *m_28;  // +0x28: the param
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
