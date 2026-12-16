// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010A998_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010A998_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010A998_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module DllField; vtable of 6 slots
// RTTI: ...::FM_Pmn
//   base ...::FM_Base at +0x0 (Unk_DllField_vtable_0010B06C)
//   base ...::PMN_UiListener at +0xdc
//   base ...::PMN_UiRequest at +0xe0
//   base ...::TvNaviListener at +0xe4
// secondary vptr at +0xdc (vtable DllField:0010A9A0, 1 slots)
// secondary vptr at +0xe0 (vtable DllField:0010A9AC, 1 slots)
// secondary vptr at +0xe4 (vtable DllField:0010A9B8, 1 slots)
class Unk_DllField_vtable_0010A998 {
public:
    Unk_DllField_vtable_0010A998(u32 a1, u32 a2);  // ctor DllField:000B0B9C
    virtual ~Unk_DllField_vtable_0010A998();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    u8 unk_4[0xbc];
    Unk_DllField_vtable_0010A998_Poly *m_c0;  // +0xc0, 4 fn, slots called 0x4
    u8 unk_C4[0x18];
    u32 m_dc;  // +0xdc, 2 fn
    u32 m_e0;  // +0xe0, 2 fn
    u32 m_e4;  // +0xe4, 2 fn
    u8 unk_E8[0x18];
    void * m_100;  // +0x100, 1 fn
    u8 unk_104[0x8];
    u32 m_10c;  // +0x10c, 1 fn
    u32 m_110;  // +0x110, 1 fn
    u8 unk_114[0x20];
    u32 m_134;  // +0x134, 1 fn
    u32 m_138;  // +0x138, 1 fn
    void * m_13c;  // +0x13c, 1 fn
    u8 unk_140[0x74];
    u32 m_1b4;  // +0x1b4, 1 fn
    u8 unk_1B8[0x368];
    u8 m_520;  // +0x520, 1 fn
    u8 unk_521[0xb];
};

// allocated with size 0x52c at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllField_vtable_0010A998_size_check[(sizeof(Unk_DllField_vtable_0010A998) == 0x52c) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
