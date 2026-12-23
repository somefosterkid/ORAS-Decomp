// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E57A0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E57A0_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"
struct Unk_DllBattle_vtable_000E57A0_28;


// module DllBattle; vtable of 6 slots
// RTTI: ...::StartThread
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_DllBattle_vtable_000E57A0 : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_DllBattle_vtable_000E57A0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x24];
    Unk_DllBattle_vtable_000E57A0_28 *m_28;  // +0x28, 1 fn
    u8 m_2c;  // +0x2c, 1 fn
    u8 pad_2D[0x3];
};

// 32-bit layout: at least 0x2d bytes (highest member seen); allocation sites disagree or are absent
#endif
