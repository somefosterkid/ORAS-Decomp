// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010C64_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010C64_H

#include "types.h"


// one poroc case entry
struct Unk_DllPorocCase_Entry {
    u16 m_0;  // the sort key
    u16 m_2;
    u8 m_4;   // DllPorocCase:000096C4 of m_0
};
struct Unk_DllPorocCase_Menu {
    u8 unk_0[0x124];
    Unk_DllPorocCase_Entry *m_124;
};

// what code.bin:0014E380 returns, as far as the poroc case reads it
struct Unk_DllPorocCase_SaveData {
    u8 unk_0[0x2d4];
    u32 m_2d4;  // the poroc list
};
struct Unk_DllPorocCase_SaveHolder {
    Unk_DllPorocCase_SaveData *m_0;
};
struct Unk_DllPorocCase_Global {
    u8 unk_0[0x1c];
    Unk_DllPorocCase_SaveHolder *m_1c;
};

// module DllPorocCase; vtable of 2 slots
// RTTI: ...::InnerProc
//   base ...::Callback at +0x0
class Unk_DllPorocCase_vtable_00010C64 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1(u32 a1);  // slot 1 (parameters: lower bound from code)
    void * m_4;  // +0x4, 1 fn
    Unk_DllPorocCase_Menu *m_8;  // +0x8, 2 fn
    s8 m_c;  // +0xc, 1 fn
    u8 m_d;  // +0xd, 1 fn
    Unk_DllPorocCase_Entry m_entries[128];  // +0xe
    u8 m_30e;  // +0x30e, 2 fn
    u8 unk_30F[0x1];
    u32 m_310;  // +0x310, 1 fn
    u8 m_314;  // +0x314, 1 fn
};

// 32-bit layout: at least 0x315 bytes (highest member seen); allocation sites disagree or are absent
#endif
