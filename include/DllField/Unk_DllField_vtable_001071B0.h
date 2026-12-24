// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t2639), do not re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001071B0_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001071B0_H

#include "types.h"
#include "Unk_main_vtable_005DE798.h"
#include "gfl_motion_MotionModelBuffers.h"


// module DllField; vtable of 9 slots
// RTTI: ...::MotionModel
//   base gfl::motion::MotionBase at +0x0 (Unk_main_vtable_005DE798)
class Unk_DllField_vtable_001071B0 : public Unk_main_vtable_005DE798 {
public:
    virtual ~Unk_DllField_vtable_001071B0();  // slots 0,1
    virtual void vf2(u32 count);  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4(u32 count);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    MotionModelList m_54;       // +0x54
    MotionModelTable m_5C;      // +0x5c
    MotionModelFlagged m_78;    // +0x78
};

// 32-bit layout: at least 0x7d bytes (highest member seen); allocation sites disagree or are absent
#endif
