// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBOXSEARCH_VTABLE_000068BC_H
#define INCLUDE_UNK_DLLBOXSEARCH_VTABLE_000068BC_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
struct Unk_DllBoxSearch_vtable_000068BC_28;
// the block the main system's source pointer leads to
struct Unk_DllBoxSearch_SaveData {
    u8 unk_0[0x13648];
    u8 m_13648[0x1];
};
struct Unk_DllBoxSearch_SourceBlock {
    Unk_DllBoxSearch_SaveData *m_base;
};
struct Unk_DllBoxSearch_Source {
    u8 unk_0[0x1c];
    Unk_DllBoxSearch_SourceBlock *m_block;
};
struct Unk_DllBoxSearch_ProcArgs {
    u8 unk_0[0x14];
    Unk_DllBoxSearch_Source *m_source;
};
struct Unk_DllBoxSearch_MainData {
    void *m_0;  // the Proc's param
    Unk_DllBoxSearch_Source *m_source;
    void *m_8;
    void *m_c;
    u8 *m_10;
};


// module DllBoxSearch; vtable of 6 slots
// RTTI: ...::MainSystem
//   base ...::CallBack at +0x0
class Unk_DllBoxSearch_vtable_000068BC {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual ~Unk_DllBoxSearch_vtable_000068BC();  // slots 4,5 (vtables.csv: D1 0x46E4, D0 0x46C4)
    // g6t964: built inline by the Proc ctor (DllBoxSearch:0000509C) on the Proc's heap
    Unk_DllBoxSearch_vtable_000068BC(void *param) : m_28(0) {
        m_data.m_0 = param;
        m_18 = 0;
    }
    Unk_DllBoxSearch_MainData m_data;  // +0x4
    u32 m_18;  // +0x18
    u8 unk_1c[0xc];
    Unk_DllBoxSearch_vtable_000068BC_28 *m_28;  // +0x28, 2 fn
    Unk_main_vtable_005DD490 m_2c;  // +0x2c: member object, the destructor destroys it (code.bin:003610B0)
    u8 unk_44[0x8];  // the Proc allocates 0x4c bytes
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
