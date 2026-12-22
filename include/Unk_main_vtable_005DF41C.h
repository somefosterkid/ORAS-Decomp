// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF41C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF41C_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
struct Unk_main_vtable_005DF41C_23C;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DF41C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 6 slots
// RTTI: ...::EventNetworkBattleCall
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DF41C : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_main_vtable_005DF41C();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    void * m_1c;  // +0x1c, 2 fn
    u8 m_20;  // +0x20, 2 fn
    u8 unk_21[0x3];
    u8 m_24;  // +0x24, landlint_m2c owner fold
    u8 unk_25[0x3b];
    u32 m_60;  // +0x60, 1 fn
    u8 unk_64[0x8];
    u8 m_6c;  // +0x6c, 1 fn
    u8 unk_6D[0x5f];
    u32 m_cc;  // +0xcc, 1 fn
    u8 unk_D0[0x70];
    u8 m_140;  // +0x140, 2 fn
    u8 unk_141[0x1];
    u8 m_142;  // +0x142, 1 fn
    u8 unk_143[0x35];
    u8 m_178;  // +0x178, 1 fn
    u8 unk_179[0x37];
    u8 m_1b0;  // +0x1b0, landlint_m2c owner fold
    u8 unk_1B1[0x87];
    u32 m_238;  // +0x238, 1 fn
    Unk_main_vtable_005DF41C_23C *m_23c;  // +0x23c, 3 fn
    Unk_main_vtable_005DF41C_Poly *m_240;  // +0x240, 2 fn, slots called 0x4
    void * m_244;  // +0x244, 3 fn
    Unk_main_vtable_005DF41C_Poly *m_248;  // +0x248, 2 fn, slots called 0x4
    u32 m_24c;  // +0x24c, 1 fn
    u8 unk_250[0x4];
    u32 m_254;  // +0x254, 1 fn
    u8 m_258;  // +0x258, 1 fn
};

// 32-bit layout: at least 0x259 bytes (highest member seen); allocation sites disagree or are absent
#endif
