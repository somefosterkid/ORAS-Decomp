// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
// actioncmdgen (g6t521): generated base + inline constructor from the game's constructor stores
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00109AB8_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00109AB8_H

#include "types.h"
#include "DllField/ActionCmdBase.h"
#include "DllField/ActionCmdFns.h"


// module DllField; vtable of 4 slots
// RTTI: (long name, see classgraph.json)
//   base ...::ActionCmdBase at +0x0
class Unk_DllField_vtable_00109AB8 : public ActionCmdBase {
public:
    Unk_DllField_vtable_00109AB8() { m_start = f_DllField_000483BC; m_update = f_DllField_00048F18; m_query = f_DllField_0003A120; m_count = 3; }
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3

    u32 m_48[9];  // +0x48..: not written by the constructor
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
