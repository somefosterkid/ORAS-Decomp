// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEF8C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEF8C_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module code.bin; vtable of 6 slots
// RTTI: field::EventBattleCall
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
struct Unk_sub_001E0518_Arg0;
class Unk_main_vtable_005DEF8C : public Unk_main_vtable_005D47C0 {
public:
    Unk_main_vtable_005DEF8C(void *heap);
    virtual ~Unk_main_vtable_005DEF8C();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    Unk_sub_001E0518_Arg0 * m_20;  // +0x20, 2 fn
    u8 unk_24[0x4];
    u8 m_28;  // +0x28, 1 fn
    u8 unk_29[0x3];
    u8 m_2c;  // +0x2c, 1 fn
    u8 unk_2D[0x1b];
    u32 m_48;  // +0x48, classgrow: game access sites
    u8 unk_4C[0x224];
    u32 m_270;  // +0x270, 1 fn
    u8 unk_274[0x6];
    u8 m_27a;  // fieldinfer: +0x27a, 2 fn (draft)
    u8 unk_27B[0x1];
    u32 m_27c;  // +0x27c, 1 fn
    s32 m_280;  // +0x280, set to -1 by the constructor
    u32 m_284;  // +0x284, 1 fn
    u32 m_288;
    u32 m_28c;  // +0x28c, 1 fn
};

// 32-bit layout: at least 0x290 bytes (highest member seen); allocation sites disagree or are absent
#endif
