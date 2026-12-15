// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_000129C4_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_000129C4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPokeListVtable_000129C4_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module DllPokeList; vtable of 2 slots
class Unk_DllPokeListVtable_000129C4 {
public:
    virtual ~Unk_DllPokeListVtable_000129C4();  // slots 0,1
    u8 unk_4[0x64];
    Unk_DllPokeListVtable_000129C4_Poly *m_68;  // +0x68, 2 fn, slots called 0x4
};

// allocated with size 0x6c at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPokeListVtable_000129C4_size_check[(sizeof(Unk_DllPokeListVtable_000129C4) == 0x6c) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
