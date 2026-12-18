// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFF80_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFF80_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DFF80_Poly {
    virtual void vf0(u32 a1, u32 a2);
};

// module code.bin; vtable of 6 slots
// RTTI: ...::FriendLoginThread
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_main_vtable_005DFF80 : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_main_vtable_005DFF80();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x24];
    void * m_28;  // +0x28, 1 fn
    Unk_main_vtable_005DFF80_Poly *m_2c;  // +0x2c, 1 fn, slots called 0x0
    u8 unk_30[0x4];
    u8 m_34;  // +0x34, 1 fn
    u8 unk_35[0xb];
    u32 m_40;  // +0x40, 2 fn
};

// 32-bit layout: at least 0x44 bytes (highest member seen); allocation sites disagree or are absent
#endif
