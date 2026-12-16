// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFFF4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFFF4_H

#include "types.h"

class Unk_main_vtable_005E1930;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DFFF4_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 8 slots
// RTTI: gflnet::delivery::DeliveryIRSystem; base gflnet::delivery::DeliverySystem at +0x0 (Unk_main_vtable_005DFFBC)
class Unk_main_vtable_005DFFF4 {
public:
    Unk_main_vtable_005DFFF4(Unk_main_vtable_005E1930 *a1, u32 a2);  // ctor code.bin:00431F10
    virtual ~Unk_main_vtable_005DFFF4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    u8 m_4;  // +0x4, 5 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 5 fn
    u32 m_c;  // +0xc, 4 fn
    void * m_10;  // +0x10, 2 fn
    u32 m_14;  // +0x14, 1 fn
    void * m_18;  // +0x18, 3 fn
    Unk_main_vtable_005DFFF4_Poly *m_1c;  // +0x1c, 3 fn, slots called 0x4
    void * m_20;  // +0x20, 2 fn
    Unk_main_vtable_005DFFF4_Poly *m_24;  // +0x24, 2 fn, slots called 0x4
    u32 m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 2 fn
    u16 m_30;  // +0x30, 1 fn
    u8 m_32;  // +0x32, 4 fn
    u8 unk_33[0x11];
    u32 m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 1 fn
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 2 fn
    u32 m_5c;  // +0x5c, 2 fn
    Unk_main_vtable_005DFFF4_Poly *m_60;  // +0x60, 3 fn, slots called 0x0
};

// allocated with size 0x64 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DFFF4_size_check[(sizeof(Unk_main_vtable_005DFFF4) == 0x64) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
