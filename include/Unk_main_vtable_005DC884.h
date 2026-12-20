// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC884_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC884_H

#include "types.h"


// module code.bin; vtable of 3 slots
// RTTI: nw::snd::SoundHeap
//   base ...::SoundMemoryAllocatable at +0x0
class Unk_main_vtable_005DC884 {
public:
    Unk_main_vtable_005DC884();  // ctor code.bin:001283BC
    virtual ~Unk_main_vtable_005DC884();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 3 fn
    void *m_10;  // +0x10, 2 fn  // fieldinfer: was u32, 3 fn (asm)
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
