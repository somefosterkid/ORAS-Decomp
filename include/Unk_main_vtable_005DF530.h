// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF530_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF530_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"


// module code.bin; vtable of 6 slots
// RTTI: ...::BattleDllReadThread
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_main_vtable_005DF530 : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_main_vtable_005DF530();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x4c];
    u32 m_50;  // +0x50, 1 fn
};

// 32-bit layout: at least 0x54 bytes (highest member seen); allocation sites disagree or are absent
#endif
