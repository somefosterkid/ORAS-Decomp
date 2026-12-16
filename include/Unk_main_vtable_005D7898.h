// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7898_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7898_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D7898_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 13 slots
// RTTI: nn::nex::VirtualSocketDriver::Socket; base nn::nex::SocketDriver::Socket at +0x0
class Unk_main_vtable_005D7898 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    u8 unk_4[0x4];
    Unk_main_vtable_005D7898_Poly *m_8;  // +0x8, 3 fn, slots called 0x4
    u8 unk_C[0x4];
    Unk_main_vtable_005D7898_Poly *m_10;  // +0x10, 2 fn, slots called 0x4
    u32 m_14;  // +0x14, 2 fn
    u8 unk_18[0x4];
    u32 m_1c;  // +0x1c, 2 fn
    void * m_20;  // +0x20, 2 fn
    u32 m_24;  // +0x24, 1 fn
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
