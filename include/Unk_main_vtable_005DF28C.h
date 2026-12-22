// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF28C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF28C_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module code.bin; vtable of 6 slots
// RTTI: ...::EventBattleReturn
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DF28C : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_main_vtable_005DF28C(void* heap) : Unk_main_vtable_005D47C0(heap) { m_20 = 0; m_30 = 0; m_34 = 1; m_24 = 0; m_26 = 0; m_27 = 0; m_28 = 0; m_29 = 0; m_2C = 0; m_48 = 0; m_78 = 0; }
    virtual ~Unk_main_vtable_005DF28C();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    void * m_18;  // +0x18, 1 fn
    void * m_1c;  // +0x1c, 1 fn
    u8 m_20;  // +0x20, 1 fn
    u8 unk_21[0x3];
    s16 m_24;
    s8 m_26;
    s8 m_27;
    s8 m_28;
    s8 m_29;
    u8 unk_2a[0x2];
    s32 m_2C;
    u32 m_30;  // +0x30, 1 fn
    s8 m_34;
    u8 unk_35[0x3];
    void * m_38;  // +0x38, 1 fn
    u8 unk_3C[0xc];
    u32 m_48;  // +0x48, 2 fn
    u32 m_4c;  // +0x4c, 1 fn
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u16 m_58;  // +0x58, 1 fn
    u8 unk_5A[0x2];
    u32 m_5c;  // +0x5c, 1 fn
    u8 m_60;  // +0x60, 1 fn
    u8 m_61;  // +0x61, 1 fn
    u8 m_62;  // +0x62, 1 fn
    u8 m_63;  // +0x63, 1 fn
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u8 m_6c;  // +0x6c, 1 fn
    u8 unk_6D[0xb];
    u8 m_78;  // +0x78, 1 fn
    u8 unk_79[0x7];
};

// 32-bit layout: at least 0x79 bytes (highest member seen); allocation sites disagree or are absent
#endif
