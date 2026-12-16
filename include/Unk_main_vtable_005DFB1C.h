// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFB1C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFB1C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DFB1C_Poly {
    virtual void vf0(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 7 slots
// RTTI: ...::NetWirelessCycleThread
//   base gflnet::base::NetThread at +0x0
class Unk_main_vtable_005DFB1C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    u8 unk_4[0x24];
    u8 m_28;  // +0x28, 1 fn
    u8 unk_29[0x3];
    void * m_2c;  // +0x2c, 2 fn
    void * m_30;  // +0x30, 3 fn
    void * m_34;  // +0x34, 3 fn
    void * m_38;  // +0x38, 4 fn
    u8 unk_3C[0x1004];
    u32 m_1040;  // +0x1040, 2 fn
    Unk_main_vtable_005DFB1C_Poly *m_1044;  // +0x1044, 1 fn, slots called 0x0
    u32 m_1048;  // +0x1048, 1 fn
};

// 32-bit layout: at least 0x104c bytes (highest member seen); allocation sites disagree or are absent
#endif
