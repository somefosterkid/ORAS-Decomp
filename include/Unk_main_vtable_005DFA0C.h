// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFA0C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFA0C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DFA0C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
};

// module code.bin; vtable of 2 slots
// RTTI: ...::PlayerIconTexManager
class Unk_main_vtable_005DFA0C {
public:
    Unk_main_vtable_005DFA0C(u32 a1, u32 a2);  // ctor code.bin:0041DEBC
    virtual ~Unk_main_vtable_005DFA0C();  // slots 0,1
    Unk_main_vtable_005DFA0C_Poly *m_4;  // +0x4, 3 fn, slots called 0x4
    void * m_8;  // +0x8, 3 fn
    u32 m_c;  // +0xc, 1 fn
};

// allocated with size 0x10 at 10 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DFA0C_size_check[(sizeof(Unk_main_vtable_005DFA0C) == 0x10) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
