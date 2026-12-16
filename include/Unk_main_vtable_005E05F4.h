// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E05F4_H
#define INCLUDE_UNK_MAIN_VTABLE_005E05F4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E05F4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1);
    virtual void vf3(u32 a1);
};

// module code.bin; vtable of 5 slots
// RTTI: ...::GFEachOther
//   base xynet::XyNetInterface at +0x0
class Unk_main_vtable_005E05F4 {
public:
    Unk_main_vtable_005E05F4();  // ctor code.bin:00115114
    virtual ~Unk_main_vtable_005E05F4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0xa8];
    void * m_b8;  // +0xb8, 1 fn
    void * m_bc;  // +0xbc, 1 fn
    u32 m_c0;  // +0xc0, 3 fn
    Unk_main_vtable_005E05F4_Poly *m_c4;  // +0xc4, 4 fn, slots called 0x8
    u8 unk_C8[0x1];
    u8 m_c9;  // +0xc9, 3 fn
    u8 m_ca;  // +0xca, 2 fn
    u8 m_cb;  // +0xcb, 2 fn
    Unk_main_vtable_005E05F4_Poly *m_cc;  // +0xcc, 2 fn, slots called 0xc
    u32 m_d0;  // +0xd0, 1 fn
    u8 unk_D4[0x4];
};

// allocated with size 0xd8 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005E05F4_size_check[(sizeof(Unk_main_vtable_005E05F4) == 0xd8) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
