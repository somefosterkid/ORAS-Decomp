// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
// actioncmdgen (g6t521): generated base + inline constructor from the game's constructor stores
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001080FC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001080FC_H

#include "types.h"
#include "DllField/ActionCmdBase.h"
#include "DllField/ActionCmdFns.h"


// module DllField; vtable of 4 slots
// RTTI: ...::ActionCmdTurn12F
//   base ...::ActionCmdBase at +0x0
class Unk_DllField_vtable_001080FC : public ActionCmdBase {
public:
    Unk_DllField_vtable_001080FC() { m_start = f_DllField_00040348; m_update = sub_DllField_000412F0; m_query = f_DllField_0003A120; m_count = 3; }
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
