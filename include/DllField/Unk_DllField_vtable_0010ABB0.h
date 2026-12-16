// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010ABB0_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010ABB0_H

#include "types.h"
#include "Unk_main_vtable_005E0374.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010ABB0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1);
    virtual void vf3(u32 a1, u32 a2);
};

// module DllField; vtable of 5 slots
class Unk_DllField_vtable_0010ABB0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u8 unk_4[0x10];
    u32 m_14;  // +0x14, 1 fn
    void * m_18;  // +0x18, 1 fn
    void * m_1c;  // +0x1c, 2 fn
    Unk_DllField_vtable_0010ABB0_Poly *m_20;  // +0x20, 4 fn, slots called 0xc
    Unk_main_vtable_005E0374 *m_24;  // +0x24, 1 fn
    void * m_28;  // +0x28, 1 fn
    u8 unk_2C[0xc];
    u8 m_38;  // +0x38, 1 fn
    u8 m_39;  // +0x39, 1 fn
    u8 unk_3A[0x6];
    Unk_DllField_vtable_0010ABB0_Poly *m_40;  // +0x40, 2 fn, slots called 0x4
    u32 m_44;  // +0x44, 2 fn
    Unk_DllField_vtable_0010ABB0_Poly *m_48;  // +0x48, 3 fn, slots called 0x8
    u8 unk_4C[0x8];
    u8 m_54;  // +0x54, 1 fn
    u8 m_55;  // +0x55, 1 fn
    u8 m_56;  // +0x56, 1 fn
    u8 unk_57[0x9];
    u8 m_60;  // +0x60, 1 fn
};

// 32-bit layout: at least 0x61 bytes (highest member seen); allocation sites disagree or are absent
#endif
