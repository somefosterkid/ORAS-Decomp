// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFBA8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFBA8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DFBA8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2);
};

// module code.bin; vtable of 6 slots
// RTTI: gflnet::err::ErrManager; base N3gfl4base9SingletonIN6gflnet3err10ErrManagerEEE at +0x0; base gflnet::nex::NexErrorListener at +0x0; base gflnet::wifi::WifiDisconnectListener at +0x4
// secondary vptr at +0x4 (vtable code.bin:005DF9D8, 1 slots)
class Unk_main_vtable_005DFBA8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u32 m_4;  // +0x4, 2 fn
    u8 unk_8[0x10];
    u32 m_18;  // +0x18, 1 fn
    u8 unk_1C[0x4];
    u32 m_20;  // +0x20, 4 fn
    u8 unk_24[0xc];
    Unk_main_vtable_005DFBA8_Poly *m_30;  // +0x30, 4 fn, slots called 0x8
    u8 unk_34[0x8];
    u32 m_3c;  // +0x3c, 2 fn
    u8 unk_40[0x4];
    u8 m_44;  // +0x44, 4 fn
    u8 unk_45[0x6];
    u8 m_4b;  // +0x4b, 4 fn
    u8 m_4c;  // +0x4c, 4 fn
};

// 32-bit layout: at least 0x4d bytes (highest member seen); allocation sites disagree or are absent
#endif
