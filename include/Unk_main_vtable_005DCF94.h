// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCF94_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCF94_H

#include "types.h"
#include "Unk_main_vtable_005DE6F4.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DCF94_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 9 slots
// RTTI: ...::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_main_vtable_005DCF94 : public Unk_main_vtable_005DE6F4 {
public:
    virtual ~Unk_main_vtable_005DCF94();  // slots 0,1
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0xe0];
    Unk_main_vtable_005DCF94_Poly *m_12c;  // +0x12c, 2 fn, slots called 0x4
    u8 unk_124[0xc];  // typeinfer: highest offset the code touches
};

// 32-bit layout: at least 0x130 bytes (highest member seen); allocation sites disagree or are absent
#endif
