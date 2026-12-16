// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D787C_H
#define INCLUDE_UNK_MAIN_VTABLE_005D787C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D787C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 5 slots
// RTTI: ...::ProtocolCallContext
//   base nn::nex::CallContext at +0x0
class Unk_main_vtable_005D787C {
public:
    Unk_main_vtable_005D787C();  // ctor code.bin:001625B4 code.bin:00298DC4
    virtual ~Unk_main_vtable_005D787C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 1 fn
    u8 m_10;  // +0x10, 1 fn
    u8 unk_11[0x4f];
    u32 m_60;  // +0x60, 2 fn
    u32 m_64;  // +0x64, 2 fn
    u8 unk_68[0x4];
    void * m_6c;  // +0x6c, 1 fn
    u32 m_70;  // +0x70, 1 fn
    Unk_main_vtable_005D787C_Poly *m_74;  // +0x74, 1 fn, slots called 0x4
};

// allocated with size 0x78 at 28 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005D787C_size_check[(sizeof(Unk_main_vtable_005D787C) == 0x78) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
