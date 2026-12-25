// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE7C4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE7C4_H

#include "types.h"
#include "main/Unk_main_vtable_005D4C80.h"


// module code.bin; vtable of 4 slots
// RTTI: ...::MyAllocator
//   base nn::fnd::IAllocator at +0x0
// Slots 2 and 3 are the destructors: 0x003AFEF4 returns the object, 0x003AFEBC frees it. The interface header declares
// them as plain slots, so the class spells its four slots itself.
class Unk_main_vtable_005DE7C4 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1(u32 a1);  // slot 1 (parameters: lower bound of the slot family)
    virtual ~Unk_main_vtable_005DE7C4();  // slots 2,3
    Unk_main_vtable_005D4C80 m_4;  // the heap
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
