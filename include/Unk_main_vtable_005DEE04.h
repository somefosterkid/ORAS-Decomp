// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEE04_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEE04_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D47C0.h"


// module code.bin; vtable of 6 slots
// RTTI: field::EventDiving
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DEE04 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_main_vtable_005DEE04(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; m_1c = 0; m_20 = 0; m_24 = 0; m_4C = 0; m_4D = 0; m_4F = 0; m_50 = 0; m_54 = 0; m_58 = 0; }
    virtual ~Unk_main_vtable_005DEE04();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    s32 m_18;
    u32 m_1c;  // +0x1c, 1 fn
    s32 m_20;
    s32 m_24;
    u16 m_28;  // +0x28, 2 fn
    u8 m_2a;  // +0x2a, 2 fn
    u8 unk_2B[0x1];
    f32 m_2c;  // +0x2c, 1 fn
    f32 m_30;  // +0x30, 1 fn
    f32 m_34;  // +0x34, 1 fn
    u8 unk_38[0x14];
    s8 m_4C;
    s8 m_4D;
    u8 unk_4e[0x1];
    s8 m_4F;
    s32 m_50;
    s32 m_54;
    s32 m_58;
    u8 unk_5c[0x5c];
    u16 m_b8;  // +0xb8, 1 fn
    u8 unk_BA[0xa];
    void * m_c4;  // +0xc4, 2 fn
    u8 unk_c8[0x4];
};

// 32-bit layout: at least 0xc8 bytes (highest member seen); allocation sites disagree or are absent
#endif
