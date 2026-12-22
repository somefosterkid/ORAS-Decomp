// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D4684_H
#define INCLUDE_UNK_MAIN_VTABLE_005D4684_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module code.bin; vtable of 6 slots
// RTTI: ...::EventBattleInstConnect
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005D4684 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_main_vtable_005D4684(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~Unk_main_vtable_005D4684();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u8 m_18;  // +0x18, 1 fn
    u8 unk_19[0x3];
    void * m_1c;  // +0x1c, 1 fn
    u16 m_20;  // +0x20, 1 fn
    u8 unk_22[0x2];
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    void * m_2c;  // +0x2c, 1 fn
    void * m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 1 fn
};

// 32-bit layout: at least 0x50 bytes (highest member seen); allocation sites disagree or are absent
#endif
