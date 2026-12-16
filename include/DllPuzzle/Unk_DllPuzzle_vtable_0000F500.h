// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F500_H
#define INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F500_H

#include "types.h"


// the member at +4: its destructor is code.bin:00365CF8 (releases two polymorphic pointers)
struct Unk_DllPuzzle_vtable_0000F500_Pair {
    ~Unk_DllPuzzle_vtable_0000F500_Pair();
    void * m_p[2];
};

// module DllPuzzle; vtable of 2 slots
class Unk_DllPuzzle_vtable_0000F500 {
public:
    virtual ~Unk_DllPuzzle_vtable_0000F500();  // slots 0,1
    Unk_DllPuzzle_vtable_0000F500_Pair m_4;  // +0x4
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
