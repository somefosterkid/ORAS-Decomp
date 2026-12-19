// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BB08_H
#define INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BB08_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

// what the live cup Proc is constructed with: the main system copies its +0x4 (g6t964)
struct Unk_DllLiveCup_ProcParam {
    u32 m_0;
    u32 m_4;
};

// module DllLiveCup; vtable of 2 slots
// RTTI: ...::MainSystem
class Unk_DllLiveCup_vtable_0000BB08 {
public:
    // g6t964: built inline by the Proc ctor (DllLiveCup:0000351C) on the Proc's heap
    Unk_DllLiveCup_vtable_0000BB08(Unk_DllLiveCup_ProcParam *param) : m_4(0), m_8(0), m_c(param->m_4) { /*P*/ m_28 = param; m_2d = 0; m_2c = 0; /*E*/ }
    virtual ~Unk_DllLiveCup_vtable_0000BB08();  // slots 0,1
    void *m_4;
    u32 m_8;
    u32 m_c;
    Unk_main_vtable_005DD490 m_10;  // an app::util::Heap member
    Unk_DllLiveCup_ProcParam *m_28;
    u8 m_2c;
    u8 m_2d;
    u8 unk_2e[0x21A];  // the Proc allocates 0x248 bytes
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
