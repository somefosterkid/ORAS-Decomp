// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DED34_H
#define INCLUDE_UNK_MAIN_VTABLE_005DED34_H

#include "types.h"
#include "main/Unk_main_JointSet_003ADA70.h"

// module code.bin; vtable of 9 slots
// RTTI: ...::MotionReplace
//   base gfl::motion::MotionBase at +0x0 (Unk_main_vtable_005DE798)
class Unk_main_vtable_005DED34 : public Unk_main_JointSet_003ADA70 {
public:
    Unk_main_vtable_005DED34() { m_64 = 0; }
    virtual ~Unk_main_vtable_005DED34();  // slots 0,1

    Unk_main_Joint_003ADA70 *m_54;  // first replaced joint
    Unk_main_Joint_003ADA70 *m_58;  // end of its subtree
    f32 m_5c;
    f32 m_60;
    u8 m_64;  // state
    u8 m_65;
    u8 m_66;
    u8 m_67;  // slot
};

// 32-bit layout: 0x68 bytes (its allocation at 0x003C4744)
#endif
