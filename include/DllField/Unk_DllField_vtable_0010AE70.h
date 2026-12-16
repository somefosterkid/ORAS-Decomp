// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AE70_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AE70_H

#include "types.h"
#include "Unk_main_vtable_005E0374.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AE70_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4(u32 a1);
};

// module DllField; vtable of 5 slots
class Unk_DllField_vtable_0010AE70 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u8 unk_4[0x18];
    u32 m_1c;  // +0x1c, 1 fn
    void * m_20;  // +0x20, 3 fn
    Unk_main_vtable_005E0374 *m_24;  // +0x24, 1 fn
    void * m_28;  // +0x28, 1 fn
    u8 unk_2C[0x18];
    Unk_DllField_vtable_0010AE70_Poly *m_44;  // +0x44, 1 fn, slots called 0x0,0x10
    u8 unk_48[0x8];
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0xf];
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
};

// 32-bit layout: at least 0x68 bytes (highest member seen); allocation sites disagree or are absent
#endif
