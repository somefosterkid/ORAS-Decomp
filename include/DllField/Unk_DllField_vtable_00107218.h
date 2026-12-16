// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107218_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107218_H

#include "types.h"
#include "Unk_main_vtable_005DD084.h"


// module DllField; vtable of 10 slots
// RTTI: field::MsgWinUnit; base app::tool::TalkWindow at +0x0 (Unk_main_vtable_005DD084); base print::MsgCallback at +0x6c
// secondary vptr at +0x6c (vtable DllField:00107230, 1 slots)
class Unk_DllField_vtable_00107218 : public Unk_main_vtable_005DD084 {
public:
    virtual ~Unk_DllField_vtable_00107218();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    u8 unk_60[0x18];
    u32 m_78;  // +0x78, 2 fn
    u8 unk_7C[0x34];
    u8 m_b0;  // +0xb0, 1 fn
    u8 unk_B1[0x3];
    u16 m_b4;  // +0xb4, 1 fn
    u8 unk_B6[0x9];
    u8 m_bf;  // +0xbf, 1 fn
};

// 32-bit layout: at least 0xc0 bytes (highest member seen); allocation sites disagree or are absent
#endif
