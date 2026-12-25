#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFA2C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFA2C_H

#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "HeapNew.h"
#include "main/Unk_main_00354D34.h"

// Unk_main_vtable_005DFA2C: owns a table object (+0xC) with a heap id (+4) and a bit mask (+0x20).
// Names and types are guesses; only the offsets are the game's.

struct Unk_main_005DFA2C_Params {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 unk_4;
    s8 m_5;
    u32 m_8;
};

class Unk_main_vtable_005DFA2C {
public:
    Unk_main_vtable_005DFA2C(Unk_main_Heap *heap, Unk_main_Heap *deviceHeap, u32 count, void *archive, u32 extra);  // code.bin 0x0041F3B8
    virtual ~Unk_main_vtable_005DFA2C();  // slots 0,1
    virtual u32 vf2(u32 index, const Unk_main_005DFA2C_Params *p, u32 extra);
    virtual u32 vf3(u32 index);
    void* m_heap;  // +0x4 (passed to sub_0010A350 as its object)
    u8 m_8;
    u8 unk_9[3];
    Unk_main_Deletable *m_c;
    Unk_main_Deletable *m_10;
    Unk_main_00354D34_Gfx *m_14;
    Unk_main_Deletable *m_18;
    u32 m_1c;
    u8 *m_mask;  // +0x20
};

#endif
