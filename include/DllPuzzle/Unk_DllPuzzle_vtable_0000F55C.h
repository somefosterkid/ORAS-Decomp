// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F55C_H
#define INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F55C_H

#include "types.h"


struct Unk_DllPuzzle_vtable_0000F55C_Owner {
    u8 unk_0[0x28];
    void * m_28;  // +0x28
    void *m_2c;  // +0x2c, classgrow: game access sites
    u32 m_30;  // +0x30, classgrow: game access sites
};

struct Unk_DllPuzzle_vtable_0000F55C_Entry {
    u32 m_0;  // nonzero = live
    u8 unk_4[0xc];
};

// module DllPuzzle; vtable of 2 slots
class Unk_DllPuzzle_vtable_0000F55C {
public:
    virtual ~Unk_DllPuzzle_vtable_0000F55C();  // slots 0,1
    Unk_DllPuzzle_vtable_0000F55C_Owner * m_4;  // +0x4, 3 fn
    Unk_DllPuzzle_vtable_0000F55C_Entry m_8[3];  // +0x8
    u8 unk_38[0xa0];
};

// allocated with size 0xd8 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPuzzle_vtable_0000F55C_size_check[(sizeof(Unk_DllPuzzle_vtable_0000F55C) == 0xd8) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
