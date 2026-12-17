// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0314_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0314_H

#include "types.h"

class Unk_main_vtable_005DDC08;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E0314_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4(u32 a1, u32 a2);
};

// module code.bin; vtable of 5 slots
// RTTI: ...::IrConnectRunner
//   base xynet::XyNetInterface at +0x0
class Unk_main_vtable_005E0314 {
public:
    Unk_main_vtable_005E0314(Unk_main_vtable_005DDC08 *a1, u32 a2);  // ctor code.bin:0043ABA8
    virtual ~Unk_main_vtable_005E0314();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u8 m_4;  // +0x4, 3 fn
    u8 unk_5[0x1];
    u16 m_6;  // +0x6, 2 fn
    u8 m_8;  // +0x8, 2 fn
    u8 unk_9[0x3];
    void * m_c;  // +0xc, 4 fn
    u32 m_10;  // +0x10, 2 fn
    u32 m_14;  // +0x14, 2 fn
    u32 m_18;  // +0x18, 2 fn
    u32 m_1c;  // +0x1c, 2 fn
    u32 m_20;  // +0x20, 1 fn
    Unk_main_vtable_005E0314_Poly *m_24;  // +0x24, 5 fn, slots called 0x4
    Unk_main_vtable_005E0314_Poly *m_28;  // +0x28, 4 fn, slots called 0x4
    Unk_main_vtable_005E0314_Poly *m_2c;  // +0x2c, 2 fn, slots called 0x0,0x8,0xc,0x10
};

// allocated with size 0x30 at 6 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005E0314_size_check[(sizeof(Unk_main_vtable_005E0314) == 0x30) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
