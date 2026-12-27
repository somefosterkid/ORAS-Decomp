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
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010B74.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C1C.h"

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
    // inlined in the owner's destructor (DllPorocCase:0x0000B7E8)
    ~Unk_DllPorocCase_vtable_00010C64() {
        if (m_8) {
            delete m_8;
            m_8 = 0;
        }
        if (m_4) {
            delete m_4;
            m_4 = 0;
        }
    }
    virtual void vf0();  // slot 0
    virtual void vf1(u32 a1);  // slot 1 (parameters: lower bound from code)
    Unk_DllPorocCase_vtable_00010C1C *m_4;  // the upper view
    Unk_DllPorocCase_vtable_00010B74 *m_8;  // the lower view  // +0x8, 2 fn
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
