// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFA0C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFA0C_H

#include "types.h"
#include "proto/sub_002FFAAC.h"

// helper type of the member only known by its virtual destructor (slot 1 deletes it)
struct Unk_main_vtable_005DFA0C_Poly {
    virtual ~Unk_main_vtable_005DFA0C_Poly();
};

// node of the list at +0x8, freed one by one
struct Unk_main_vtable_005DFA0C_Node {
    u32 m_0;
    u32 m_4;
    Unk_main_vtable_005DFA0C_Node *m_8;
    static void operator delete(void* p) { sub_002FFAAC(p); }
};

// module code.bin; vtable of 2 slots
// RTTI: ...::PlayerIconTexManager
class Unk_main_vtable_005DFA0C {
public:
    Unk_main_vtable_005DFA0C(u32 a1, u32 a2);  // ctor code.bin:0041DEBC
    virtual ~Unk_main_vtable_005DFA0C();  // slots 0,1
    static void operator delete(void* p) { sub_002FFAAC(p); }
    Unk_main_vtable_005DFA0C_Poly *m_4;  // +0x4, 3 fn, slots called 0x4
    Unk_main_vtable_005DFA0C_Node *m_8;  // +0x8, 3 fn
    u32 m_c;  // +0xc, 1 fn
};

// allocated with size 0x10 at 10 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DFA0C_size_check[(sizeof(Unk_main_vtable_005DFA0C) == 0x10) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
