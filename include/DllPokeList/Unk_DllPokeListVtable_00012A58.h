// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012A58_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012A58_H

#include "types.h"
#include "DllPokeList/PokeListWork.h"

struct PokeListPageState;


// module DllPokeList; vtable of 9 slots
class Unk_DllPokeListVtable_00012A58 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8 (parameters: lower bound from code)
    u8 unk_4[0x4];
    void *m_8;  // +0x8, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_c;  // +0xc, 4 fn
    u32 m_10;  // +0x10: the key/input handle the steps poll (0x47BC, 0x5014, 0x5194)
    void *m_14;  // fieldinfer: +0x14, 2 fn (asm)
    u8 m_18;  // fieldinfer: +0x18, 2 fn (asm)
    u8 unk_19[0x3];
    PokeListPageState* m_1c;  // +0x1c: the page list state (DllPokeList/PokeListCursor.h)
    u8 unk_20[0x4];
    PokeListWork* m_24;  // +0x24, 2 fn
    u8 m_28;  // fieldinfer: +0x28, 1 fn (asm)
    u8 m_29;  // fieldinfer: +0x29, 5 fn (draft)
    u8 unk_2A[0x2];
    u32 m_2c;  // fieldinfer: +0x2c, 1 fn (asm)
    u8 unk_30[0x3];
    u8 m_33;  // fieldinfer: +0x33, 1 fn (asm)
    u8 m_34;  // fieldinfer: +0x34, 1 fn (asm)
    u8 m_35;  // +0x35, 1 fn
    u8 m_36;  // +0x36, 3 fn
    u8 unk_37[0x1];
    bool (Unk_DllPokeListVtable_00012A58::*m_38)();  // +0x38: the pending step, null when idle
    u32 m_40;  // +0x40: the step counter of the pending step
    u8 m_44;  // +0x44: the last cursor value the steps saw (0x47BC, 0x5014, 0x5194)
    u8 unk_45[0x3];
};
// the step type of m_38: a member function returning true when the step is done
typedef bool (Unk_DllPokeListVtable_00012A58::*Unk_DllPokeListVtable_00012A58_Step)();

// 32-bit layout: at least 0x44 bytes (highest member seen); allocation sites disagree or are absent
#endif
