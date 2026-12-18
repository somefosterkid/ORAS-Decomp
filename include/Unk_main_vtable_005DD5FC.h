// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD5FC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD5FC_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DD5FC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5(u32 a1, u32 a2, u32 a3);
    virtual void vf6(u32 a1, u32 a2, u32 a3);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32 a1);
};

// module code.bin; vtable of 6 slots
// RTTI: ...::FileAccessThread
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_main_vtable_005DD5FC : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_main_vtable_005DD5FC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u32 m_4;  // +0x4, 1 fn
    u8 unk_8[0x1c];
    u8 m_24;  // +0x24, 2 fn
    u8 unk_25[0x1];
    u8 m_26;  // +0x26, 2 fn
    u8 unk_27[0x1];
    Unk_main_vtable_005DD5FC_Poly *m_28;  // +0x28, 3 fn, slots called 0x8,0xc,0x10,0x14,0x18,0x28
    u8 m_2c;  // +0x2c, 2 fn
    u8 unk_2D[0x3];
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 2 fn
    u32 m_44;  // +0x44, 1 fn
    u8 unk_48[0x4];
    u32 m_4c;  // +0x4c, 2 fn
    u8 m_50;  // +0x50, 2 fn
};

// 32-bit layout: at least 0x51 bytes (highest member seen); allocation sites disagree or are absent
#endif
