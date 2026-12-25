// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD768_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD768_H

#include "types.h"


// module code.bin; vtable of 6 slots
// RTTI: gfl::ui::CTR_Button
//   base ...::DeviceImplementer at +0x0
class Unk_main_vtable_005DD768 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x4];
    const u32 *m_8;  // +0x8, the button bits of the pad it reads (sub_main_004C75EC, by hand)
    u8 m_c;  // +0xc, 1 fn
};

// 32-bit layout: at least 0xd bytes (highest member seen); allocation sites disagree or are absent
#endif
