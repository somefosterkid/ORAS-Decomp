// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D6EC0_H
#define INCLUDE_UNK_MAIN_VTABLE_005D6EC0_H

#include "types.h"
#include "Unk_main_vtable_005D6B90.h"


// module code.bin; vtable of 8 slots
// RTTI: ...::ConnectionManager
//   base ...::TransportEventHandler at +0x0
class Unk_main_vtable_005D6EC0 : public Unk_main_vtable_005D6B90 {
public:
    virtual ~Unk_main_vtable_005D6EC0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1, u32 a2, u32 a3);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2, u32 a3);  // slot 7 (parameters: lower bound from code)
    u8 unk_20[0xe];
    u16 m_2e;  // +0x2e, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0x14];
    u32 m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 1 fn
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0x3];
    u32 m_54;  // +0x54, 1 fn
};

// 32-bit layout: at least 0x58 bytes (highest member seen); allocation sites disagree or are absent
#endif
