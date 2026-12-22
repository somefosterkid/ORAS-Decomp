// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLUSPASSAGE_VTABLE_00003448_H
#define INCLUDE_UNK_DLLUSPASSAGE_VTABLE_00003448_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module DllUSPassage; vtable of 6 slots
// RTTI: field::EventBigFour
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllUSPassage_vtable_00003448 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllUSPassage_vtable_00003448(void* heap) : Unk_main_vtable_005D47C0(heap) { }
    virtual ~Unk_DllUSPassage_vtable_00003448();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    void * m_18;  // +0x18, 2 fn
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
