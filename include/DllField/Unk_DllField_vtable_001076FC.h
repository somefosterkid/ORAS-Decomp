// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001076FC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001076FC_H

#include "types.h"
#include "iface/Unk_iface_field_EventForceMovingFloor.h"


// module DllField; vtable of 9 slots
// RTTI: ...::EventGymFightingMove
//   base ...::EventForceMovingFloor at +0x0
class Unk_DllField_vtable_001076FC : public Unk_iface_field_EventForceMovingFloor {
public:
    __forceinline Unk_DllField_vtable_001076FC(void *heap) : Unk_iface_field_EventForceMovingFloor(heap), m_30(0), m_31(0) {}
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4
    virtual void vf5();  // slot 5
    virtual bool vf6();  // slot 6 (g6w305: returns done)
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 m_30;  // +0x30, 1 fn
    u8 m_31;  // +0x31, 1 fn
};

// 32-bit layout: at least 0x32 bytes (highest member seen); allocation sites disagree or are absent
#endif
