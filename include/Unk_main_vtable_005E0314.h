// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0314_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0314_H

#include "types.h"

class Unk_main_vtable_005E1930;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E0314_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4(u32 a1, u32 a2);
};

// module code.bin; vtable of 5 slots
// RTTI: netapp::ir::IrConnectRunner; base xynet::XyNetInterface at +0x0
class Unk_main_vtable_005E0314 {
public:
    Unk_main_vtable_005E0314();  // ctor code.bin:0044AFCC
    Unk_main_vtable_005E0314(Unk_main_vtable_005E1930 *a1, u32 a2);  // ctor code.bin:0043ABA8
    virtual ~Unk_main_vtable_005E0314();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u32 m_4;  // +0x4, 4 fn
    u8 m_8;  // +0x8, 3 fn
    u8 unk_9[0x3];
    void * m_c;  // +0xc, 5 fn
    void * m_10;  // +0x10, 3 fn
    void * m_14;  // +0x14, 3 fn
    u32 m_18;  // +0x18, 3 fn
    u32 m_1c;  // +0x1c, 3 fn
    u32 m_20;  // +0x20, 1 fn
    Unk_main_vtable_005E0314_Poly *m_24;  // +0x24, 5 fn, slots called 0x4
    Unk_main_vtable_005E0314_Poly *m_28;  // +0x28, 4 fn, slots called 0x4
    Unk_main_vtable_005E0314_Poly *m_2c;  // +0x2c, 2 fn, slots called 0x0,0x8,0xc,0x10
    u8 unk_30[0x78c];
    u32 m_7bc;  // +0x7bc, 1 fn
    u32 m_7c0;  // +0x7c0, 1 fn
    void * m_7c4;  // +0x7c4, 1 fn
    void * m_7c8;  // +0x7c8, 1 fn
    u32 m_7cc;  // +0x7cc, 1 fn
    u8 unk_7D0[0x7];
    u8 m_7d7;  // +0x7d7, 1 fn
    u8 m_7d8;  // +0x7d8, 1 fn
    u8 m_7d9;  // +0x7d9, 1 fn
};

// 32-bit layout: at least 0x7da bytes (highest member seen); allocation size 0x30 is smaller than the members seen
#endif
