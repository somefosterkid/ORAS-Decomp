// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD2CC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD2CC_H

#include "types.h"
#include "Unk_main_vtable_005DD084.h"


// module code.bin; vtable of 9 slots
// RTTI: app::tool::TalkCursorWindow; base app::tool::TalkWindow at +0x0 (Unk_main_vtable_005DD084)
class Unk_main_vtable_005DD2CC : public Unk_main_vtable_005DD084 {
public:
    virtual ~Unk_main_vtable_005DD2CC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    u8 m_60;  // +0x60, 1 fn
    u8 unk_61[0xb];
    void * m_6c;  // +0x6c, 3 fn
    u8 m_70;  // +0x70, 1 fn
    u8 m_71;  // +0x71, 1 fn
};

// 32-bit layout: at least 0x72 bytes (highest member seen); allocation sites disagree or are absent
#endif
