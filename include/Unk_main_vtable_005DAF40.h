// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DAF40_H
#define INCLUDE_UNK_MAIN_VTABLE_005DAF40_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DAF40_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 13 slots
// base object Unk_main_vtable_005D50E0 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: nn::pia::local::UdsTransportAdapter; base nn::nex::TransportAdapter at +0x0 (Unk_main_vtable_005D6C50)
class Unk_main_vtable_005DAF40 {
public:
    Unk_main_vtable_005DAF40();  // ctor code.bin:002BE00C
    virtual ~Unk_main_vtable_005DAF40();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x1a];
    u16 m_2e;  // +0x2e, 1 fn
    u8 unk_30[0x1e];
    u16 m_4e;  // +0x4e, 1 fn
    u32 m_50;  // +0x50, 1 fn
    u8 unk_54[0x14];
    Unk_main_vtable_005DAF40_Poly *m_68;  // +0x68, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x6c bytes (highest member seen); allocation sites disagree or are absent
#endif
