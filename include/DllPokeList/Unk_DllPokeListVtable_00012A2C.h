// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012A2C_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012A2C_H

#include "types.h"
#include "DllPokeList/PokeListWork.h"


// module DllPokeList; vtable of 9 slots
class Unk_DllPokeListVtable_00012A2C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);  // slot 8 (parameters: lower bound from code)
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 4 fn
    u8 unk_10[0xc];
    void * m_1c;  // +0x1c, 3 fn
    u8 unk_20[0x4];
    PokeListWork* m_24;  // +0x24, 2 fn
    u8 unk_28[0xd];
    u8 m_35;  // +0x35, 1 fn
    u8 m_36;  // +0x36, 3 fn
    u8 unk_37[0x1];
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    bool (Unk_DllPokeListVtable_00012A2C::*m_40)();  // +0x40: the pending step, null when idle
    u32 m_48;  // +0x48, 1 fn
};

// 32-bit layout: at least 0x4c bytes (highest member seen); allocation sites disagree or are absent
#endif
