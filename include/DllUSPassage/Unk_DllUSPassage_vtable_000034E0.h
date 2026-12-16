// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLUSPASSAGE_VTABLE_000034E0_H
#define INCLUDE_UNK_DLLUSPASSAGE_VTABLE_000034E0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllUSPassage_vtable_000034E0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32 a1, u32 a2);
    virtual void vf17();
    virtual void vf18(u32 a1, u32 a2);
};

// module DllUSPassage; vtable of 14 slots
// RTTI: (long name, see classgraph.json)
//   base ...::FieldUniqueSequence at +0x0
class Unk_DllUSPassage_vtable_000034E0 {
public:
    Unk_DllUSPassage_vtable_000034E0();  // ctor DllUSPassage:00001EF0
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    u32 m_4;  // +0x4, 1 fn
    void * m_8;  // +0x8, 4 fn
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 2 fn
    s8 m_14;  // +0x14, 2 fn
    u8 unk_15[0x3];
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    void * m_20;  // +0x20, 4 fn
    Unk_DllUSPassage_vtable_000034E0_Poly *m_24;  // +0x24, 2 fn, slots called 0x4,0x40,0x48
    u8 unk_28[0x7c];
    void * m_a4;  // +0xa4, 1 fn
    void * m_a8;  // +0xa8, 1 fn
    u8 unk_AC[0x10];
};

// allocated with size 0xbc at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllUSPassage_vtable_000034E0_size_check[(sizeof(Unk_DllUSPassage_vtable_000034E0) == 0xbc) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
