// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE85C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE85C_H

#include "types.h"


// module code.bin; vtable of 2 slots
// RTTI: ...::WazaOboeDataCache
class Unk_main_vtable_005DE85C {
public:
    Unk_main_vtable_005DE85C(u32 a1);  // ctor code.bin:0011F26C
    virtual ~Unk_main_vtable_005DE85C();  // slots 0,1
    void **m_4;  // +0x4, 3 fn: owned array of m_8 owned objects (each destroyed by sub_main_003B0BA4)
    u32 m_8;  // +0x8, 3 fn
    u32 m_c;  // +0xc, 1 fn

    void Release(u32 i);
};

// allocated with size 0x10 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DE85C_size_check[(sizeof(Unk_main_vtable_005DE85C) == 0x10) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
