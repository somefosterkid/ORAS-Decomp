// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTSKATEPIPE_VTABLE_00002214_H
#define INCLUDE_UNK_DLLFIELDEVENTSKATEPIPE_VTABLE_00002214_H

#include "types.h"
#include "iface/Unk_iface_field_EventForceMovingFloor.h"


// module DllFieldEventSkatePipe; vtable of 9 slots
// RTTI: (long name, see classgraph.json)
//   base ...::EventForceMovingFloor at +0x0
class Unk_DllFieldEventSkatePipe_vtable_00002214 : public Unk_iface_field_EventForceMovingFloor {
public:
    __forceinline Unk_DllFieldEventSkatePipe_vtable_00002214(void *heap) : Unk_iface_field_EventForceMovingFloor(heap), m_30(0), m_34(0), m_3c(9), m_44(0) {}
    virtual ~Unk_DllFieldEventSkatePipe_vtable_00002214();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4
    virtual void vf5();  // slot 5
    virtual bool vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 m_30;  // +0x30, 1 fn
    u8 m_31;  // +0x31, 1 fn
    u8 unk_32[0x2];
    u32 m_34;  // +0x34, 2 fn
    u32 m_38;  // +0x38, 2 fn
    u8 m_3c;  // +0x3c, 1 fn
    u8 unk_3D[0x1];
    u8 m_3e;  // +0x3e, 2 fn
    u8 unk_3F[0x1];
    u8 m_40;  // +0x40, 2 fn
    u8 m_41;  // +0x41, 2 fn
    u8 unk_42[0x2];
    u32 m_44;  // +0x44, 1 fn
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation sites disagree or are absent
#endif
