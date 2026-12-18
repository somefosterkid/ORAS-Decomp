// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFECC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFECC_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DFECC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
};

// module code.bin; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_main_vtable_005DFECC : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_main_vtable_005DFECC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x24];
    u32 m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u8 m_30;  // +0x30, 1 fn
    u8 unk_31[0x3];
    u32 m_34;  // +0x34, 1 fn
    Unk_main_vtable_005DFECC_Poly *m_38;  // +0x38, 3 fn, slots called 0x4
    u32 m_3c;  // +0x3c, 1 fn
    u8 unk_40[0x488];
    u8 m_4c8;  // +0x4c8, 1 fn
    u8 unk_4C9[0x9];
    u8 m_4d2;  // +0x4d2, 1 fn
    u8 unk_4D3[0x9];
    u8 m_4dc;  // +0x4dc, 1 fn
};

// 32-bit layout: at least 0x4dd bytes (highest member seen); allocation sites disagree or are absent
#endif
