// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLCOLOSSEUM_VTABLE_000069FC_H
#define INCLUDE_UNK_DLLCOLOSSEUM_VTABLE_000069FC_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "HeapNew.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllColosseum_vtable_000069FC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

// module DllColosseum; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: app::colosseum::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllColosseum_vtable_000069FC : public Unk_main_vtable_005D4794 {
public:
    Unk_DllColosseum_vtable_000069FC(void *param);  // ctor DllColosseum:00005264
    virtual ~Unk_DllColosseum_vtable_000069FC();  // slots 0,1
    virtual u32 vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    Unk_main_Heap *m_20;  // +0x20, 3 fn
    Unk_DllColosseum_vtable_000069FC_Poly *m_24;  // +0x24, 5 fn, slots called 0x20
    void *m_28;  // +0x28, the constructor's parameter, handed on to the main system
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
