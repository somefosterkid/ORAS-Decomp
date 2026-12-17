// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE82C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE82C_H

#include "types.h"
#include "Unk_main_OwnedArray.h"

class Unk_main_vtable_005E1930;

// module code.bin; vtable of 2 slots
// RTTI: ...::GrowTableCache
class Unk_main_vtable_005DE82C {
public:
    Unk_main_vtable_005DE82C(Unk_main_vtable_005E1930 *a1);  // ctor code.bin:0011F11C
    virtual ~Unk_main_vtable_005DE82C();  // slots 0,1
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    Unk_main_Owned **m_4;  // +0x4, 3 fn
    u8 m_8;  // +0x8, 3 fn
    u8 m_9;  // +0x9, 1 fn
    u8 unk_A[0x2];
};

// allocated with size 0xc at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DE82C_size_check[(sizeof(Unk_main_vtable_005DE82C) == 0xc) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
