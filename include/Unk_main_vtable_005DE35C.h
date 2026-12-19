// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE35C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE35C_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DE35C_Poly {
    virtual void vf0(u32 a1, u32 a2);
};

// module code.bin; vtable of 6 slots
// RTTI: ...::NGWordCheckThread
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_main_vtable_005DE35C : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_main_vtable_005DE35C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x8];
    u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u8 unk_10[0x14];
    u8 m_24;  // +0x24, 1 fn
    u8 unk_25[0x1];
    u8 m_26;  // +0x26, 1 fn
    u8 unk_27[0x1];
    u8 m_28;  // +0x28, 1 fn
    u8 unk_29[0x3];
    Unk_main_vtable_005DE35C_Poly *m_2c;  // +0x2c, 1 fn, slots called 0x0
    u32 m_30;  // +0x30, 1 fn
    void * m_34;  // +0x34, 1 fn
};

// 32-bit layout: at least 0x38 bytes (highest member seen); allocation sites disagree or are absent
#endif
