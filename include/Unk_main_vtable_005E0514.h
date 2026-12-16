// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0514_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0514_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E0514_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: netapp::http::NexHttpResponse
class Unk_main_vtable_005E0514 {
public:
    Unk_main_vtable_005E0514();  // ctor code.bin:004422B8
    virtual ~Unk_main_vtable_005E0514();  // slots 0,1
    void * m_4;  // +0x4, 2 fn
    u32 m_8;  // +0x8, 1 fn
    Unk_main_vtable_005E0514_Poly *m_c;  // +0xc, 1 fn, slots called 0x4
    u8 unk_10[0x10];
    Unk_main_vtable_005E0514_Poly *m_20;  // +0x20, 1 fn, slots called 0x4
};

// allocated with size 0x24 at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005E0514_size_check[(sizeof(Unk_main_vtable_005E0514) == 0x24) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
