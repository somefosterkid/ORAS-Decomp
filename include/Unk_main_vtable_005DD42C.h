// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD42C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD42C_H

#include "types.h"
#include "Unk_main_vtable_005DD3F4.h"


class Unk_main_flow_00111AFC_A0;

// module code.bin; vtable of 3 slots
// RTTI: app::tool::MsgCursor
//   base app::tool::Cursor at +0x0 (Unk_main_vtable_005DD3F4)
class Unk_main_vtable_005DD42C : public Unk_main_vtable_005DD3F4 {
public:
    virtual ~Unk_main_vtable_005DD42C();  // slots 0,1
    virtual void vf2();  // slot 2
    Unk_main_flow_00111AFC_A0 *m_4;  // +0x4, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_8[0x50];
    u8 m_58;  // +0x58, 1 fn
};

// 32-bit layout: at least 0x59 bytes (highest member seen); allocation sites disagree or are absent
#endif
