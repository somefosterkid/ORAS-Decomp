// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001076BC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001076BC_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module DllField; vtable of 6 slots
// RTTI: ...::EventAreaFriendShip
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllField_vtable_001076BC : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllField_vtable_001076BC(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; m_1c = 0; m_20 = 0; }
    virtual ~Unk_DllField_vtable_001076BC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4
    virtual void vf5();  // slot 5
    s32 m_18;
    u32 m_1c;  // +0x1c, 1 fn
    s32 m_20;
    u32 m_24;  // +0x24, 1 fn
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
