// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001071B0_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001071B0_H

#include "types.h"
#include "Unk_main_vtable_005DE798.h"


// module DllField; vtable of 9 slots
// RTTI: ...::MotionModel
//   base gfl::motion::MotionBase at +0x0 (Unk_main_vtable_005DE798)
class Unk_DllField_vtable_001071B0 : public Unk_main_vtable_005DE798 {
public:
    virtual ~Unk_DllField_vtable_001071B0();  // slots 0,1
    virtual u32 vf2(u32 count);  // slot 2 (overrides the base)
    virtual u32 vf3();  // slot 3 (overrides the base)
    virtual u32 vf4(u32 count);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_54;  // +0x54, 2 fn
    u32 m_58;  // +0x58, 2 fn
    u8 unk_5C[0x4];
    u32 m_60;  // +0x60, 2 fn
    u8 unk_64[0x10];
    u8 m_74;  // +0x74, 2 fn
    u8 unk_75[0x3];
    u32 m_78;  // +0x78, 2 fn
    u8 m_7c;  // +0x7c, 2 fn
};

// 32-bit layout: at least 0x7d bytes (highest member seen); allocation sites disagree or are absent
#endif
