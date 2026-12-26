// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001079C4_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001079C4_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module DllField; vtable of 9 slots
// RTTI: (long name, see classgraph.json)
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllField_vtable_001079C4 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllField_vtable_001079C4(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~Unk_DllField_vtable_001079C4() {}  // slots 0,1; empty: 00107AB4's destructor (DllField:0x000345B8) calls GameEvent's directly
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u32 m_18;  // +0x18, 1 fn
    void * m_1c;  // +0x1c, 1 fn
    u8 m_20;  // +0x20, 1 fn
    u8 m_21;  // +0x21, 1 fn
    u8 m_22;  // +0x22, 1 fn
    u8 m_23;  // +0x23, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    s16 m_3c;  // +0x3c, 1 fn
    s8 m_3e;  // +0x3e, 1 fn
    u8 unk_3F[0x1];
    u8 m_40;  // +0x40, 1 fn
    u8 unk_41[0xf];
    s32 m_50;  // +0x50, sub_DllField_000326A8 (state, s32)
    u8 unk_54[0x8];
    u8 m_5c;  // +0x5c, sub_DllField_000326A8 (counter)
    u8 unk_5d[0x3];
};

// 32-bit layout: at least 0x41 bytes (highest member seen); allocation sites disagree or are absent
#endif
