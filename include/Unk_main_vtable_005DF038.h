// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF038_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF038_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


class Unk_main_vtable_005DE89C;

// module code.bin; vtable of 6 slots
// RTTI: field::EventSorawotobu
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DF038 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_main_vtable_005DF038(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; m_30 = 0; m_31 = 0; m_33 = 0; m_34 = 0; m_38 = 0; m_3C = 0; m_44 = 0; }
    virtual ~Unk_main_vtable_005DF038();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    u8 m_1c;  // +0x1c, landlint_m2c owner fold
    u8 unk_1D[0x13];
    s8 m_30;
    s8 m_31;
    u8 unk_32[0x1];
    s8 m_33;
    s32 m_34;
    s32 m_38;
    s32 m_3C;
    u16 m_40;  // +0x40, 1 fn
    u8 unk_42[0x2];
    s32 m_44;
    u8 m_48;  // +0x48, landlint_m2c owner fold
    u8 unk_49[0x67];
    Unk_main_vtable_005DE89C *m_b0;  // +0xb0, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_b4[0xc];
};

// 32-bit layout: at least 0xb4 bytes (highest member seen); allocation sites disagree or are absent
#endif
