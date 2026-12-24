// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF084_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF084_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "main/Unk_main_PlainOwners.h"  // Unk_main_sub_001ED894

// the object at +0xfc: deleted through its vtable
struct Unk_main_vtable_005DF084_Poly {
    virtual ~Unk_main_vtable_005DF084_Poly();
};

// the object at +0xf0: its destructor is code.bin 0x003B68C0
struct Unk_main_sub_003B68C0 {
    ~Unk_main_sub_003B68C0();
};

// module code.bin; vtable of 6 slots
// RTTI: field::EventBattleMatch
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DF084 : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_main_vtable_005DF084();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 2 fn
    void * m_1c;  // +0x1c, 2 fn
    u8 m_20;  // +0x20, 2 fn
    u8 unk_21[0x3];
    u32 m_24;  // +0x24, 1 fn
    u8 m_28;  // +0x28, 1 fn
    u8 m_29;  // +0x29, 1 fn
    u8 m_2a;  // +0x2a, 1 fn
    u8 m_2b;  // +0x2b, 1 fn
    u8 m_2c;  // +0x2c, 1 fn
    u8 m_2d;  // +0x2d, 1 fn
    u8 m_2e;  // +0x2e, 1 fn
    u8 unk_2F[0x1];
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0x80];
    void * m_b4;  // +0xb4, 2 fn
    u8 unk_B8[0x30];
    u8 m_e8;  // +0xe8, 1 fn
    u8 unk_E9[0x7];
    Unk_main_sub_003B68C0 *m_f0;  // +0xf0
    void * m_f4;  // +0xf4, 3 fn
    Unk_main_sub_001ED894 *m_f8;  // +0xf8
    Unk_main_vtable_005DF084_Poly *m_fc;  // +0xfc, 3 fn, slots called 0x4
};

// 32-bit layout: at least 0x100 bytes (highest member seen); allocation sites disagree or are absent
#endif
