// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBAG_VTABLE_00015C9C_H
#define INCLUDE_UNK_DLLBAG_VTABLE_00015C9C_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "HeapNew.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBag_vtable_00015C9C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

// module DllBag; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: app::bag::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllBag_vtable_00015C9C : public Unk_main_vtable_005D4794 {
public:
    Unk_DllBag_vtable_00015C9C(Unk_DllBag_MainSystemWork *work);  // ctor DllBag:000141A0
    virtual ~Unk_DllBag_vtable_00015C9C();  // slots 0,1
    virtual u32 vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    Unk_main_Heap *m_20;  // +0x20: the Proc's own heap (0x001120AC), deleted by the destructor
    Unk_DllBag_vtable_00015C68 *m_24;  // +0x24: made on m_20, deleted by the destructor (slot 5 = its D0)
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
