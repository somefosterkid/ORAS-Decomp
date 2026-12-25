// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTCONTACTENCOUNTVTABLE_00001034_H
#define INCLUDE_UNK_DLLFIELDEVENTCONTACTENCOUNTVTABLE_00001034_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module DllFieldEventContactEncount; vtable of 6 slots
// RTTI: ...::EventContactEncount
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllFieldEventContactEncountVtable_00001034 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllFieldEventContactEncountVtable_00001034(void *heap)  // inlined at DllField:00098E28
        : Unk_main_vtable_005D47C0(heap), m_1c(0), m_20(0) {}
    virtual ~Unk_DllFieldEventContactEncountVtable_00001034();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u16 m_18;  // +0x18, 1 fn
    u8 unk_1A[0x2];
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u8 unk_24[0xc];
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u16 m_38;  // +0x38, 1 fn
    u8 unk_3A[0x2];
    u8 m_3c;  // +0x3c, 1 fn
    u8 unk_3D[0xc];
    u8 m_49;  // +0x49, 1 fn
    u8 unk_4A[0x2];
    u32 m_4c;  // +0x4c, 1 fn
    u32 m_50;  // +0x50, 2 fn
};

// 32-bit layout: at least 0x54 bytes (highest member seen); allocation sites disagree or are absent
#endif
