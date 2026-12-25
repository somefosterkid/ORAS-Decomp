// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEE84_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEE84_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "Unk_Rec8_003821DC.h"


// module code.bin; vtable of 6 slots
// RTTI: field::EventNutsCall
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DEE84 : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_main_vtable_005DEE84();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4
    virtual void vf5();  // slot 5
    u32 m_18;  // +0x18, 1 fn
    Unk_Rec8_003821DC m_1c;  // +0x1c, handed by value to sub_main_00367E08
    u8 m_24;  // +0x24, 1 fn
};

// 32-bit layout: at least 0x25 bytes (highest member seen); allocation sites disagree or are absent
#endif
