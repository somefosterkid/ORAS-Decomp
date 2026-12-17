// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F4D0_H
#define INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F4D0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPuzzle_vtable_0000F4D0_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module DllPuzzle; vtable of 2 slots
class Unk_DllPuzzle_vtable_0000F4D0 {
public:
    virtual ~Unk_DllPuzzle_vtable_0000F4D0();  // slots 0,1
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    void * m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    Unk_DllPuzzle_vtable_0000F4D0_Poly *m_c;  // +0xc, 3 fn, slots called 0x4
    Unk_DllPuzzle_vtable_0000F4D0_Poly *m_10[2];  // +0x10
    u8 unk_18[0x4];
    u32 m_1c;  // +0x1c, 1 fn
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation sites disagree or are absent
#endif
