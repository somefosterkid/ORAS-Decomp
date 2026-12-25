#ifndef INCLUDE_MAIN_UNK_MAIN_UNITHEAPBODY_H
#define INCLUDE_MAIN_UNK_MAIN_UNITHEAPBODY_H
#include "types.h"
#include "nn/nex/RecursiveMutex.h"
// a free block of a unit heap
struct Unk_main_UnitBlock {
    Unk_main_UnitBlock *m_next;
};
// the object behind a CTRUnitHeap's m_1c (names are guesses)
struct Unk_main_vtable_005DE524_1C {
    virtual void vf0();
    u8 unk_4[0x10];
    u32 m_14;                       // +0x14: flags, bit 0: a block is handed to sub_main_00133634
    u32 m_18;                       // +0x18: block size
    u8 unk_1c[0x4];
    u32 m_20;                       // +0x20: total size
    Unk_main_UnitBlock *m_24;       // +0x24: free list
    u8 unk_28[0x4];
    u32 m_2c;                       // +0x2c: blocks handed out
    nn::nex::RecursiveMutex m_30;   // +0x30
};
#endif
